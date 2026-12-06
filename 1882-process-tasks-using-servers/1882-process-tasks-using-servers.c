
typedef struct {
    int weight;
    int index;
} Server;

typedef struct {
    long long endTime;
    int weight;
    int index;
} BusyServer;

typedef struct {
    Server *arr;
    int size;
} AvailableHeap;

typedef struct {
    BusyServer *arr;
    int size;
} BusyHeap;

int compareServer(Server a, Server b) {
    if (a.weight != b.weight)
        return a.weight < b.weight;
    return a.index < b.index;
}

int compareBusy(BusyServer a, BusyServer b) {
    if (a.endTime != b.endTime)
        return a.endTime < b.endTime;
    if (a.weight != b.weight)
        return a.weight < b.weight;
    return a.index < b.index;
}

void pushAvailable(AvailableHeap *h, Server s) {
    int i = h->size++;
    while (i > 0) {
        int p = (i - 1) / 2;
        if (!compareServer(s, h->arr[p]))
            break;
        h->arr[i] = h->arr[p];
        i = p;
    }
    h->arr[i] = s;
}

Server popAvailable(AvailableHeap *h) {
    Server result = h->arr[0];
    Server last = h->arr[--h->size];
    int i = 0;

    while (2 * i + 1 < h->size) {
        int c = 2 * i + 1;

        if (c + 1 < h->size &&
            compareServer(h->arr[c + 1], h->arr[c]))
            c++;

        if (!compareServer(h->arr[c], last))
            break;

        h->arr[i] = h->arr[c];
        i = c;
    }

    if (h->size > 0)
        h->arr[i] = last;

    return result;
}

void pushBusy(BusyHeap *h, BusyServer s) {
    int i = h->size++;

    while (i > 0) {
        int p = (i - 1) / 2;

        if (!compareBusy(s, h->arr[p]))
            break;

        h->arr[i] = h->arr[p];
        i = p;
    }

    h->arr[i] = s;
}

BusyServer popBusy(BusyHeap *h) {
    BusyServer result = h->arr[0];
    BusyServer last = h->arr[--h->size];
    int i = 0;

    while (2 * i + 1 < h->size) {
        int c = 2 * i + 1;

        if (c + 1 < h->size &&
            compareBusy(h->arr[c + 1], h->arr[c]))
            c++;

        if (!compareBusy(h->arr[c], last))
            break;

        h->arr[i] = h->arr[c];
        i = c;
    }

    if (h->size > 0)
        h->arr[i] = last;

    return result;
}

int* assignTasks(int* servers, int serversSize,
                 int* tasks, int tasksSize,
                 int* returnSize) {

    int *ans = malloc(tasksSize * sizeof(int));

    AvailableHeap available;
    BusyHeap busy;

    available.arr = malloc(serversSize * sizeof(Server));
    available.size = 0;

    busy.arr = malloc(serversSize * sizeof(BusyServer));
    busy.size = 0;

    for (int i = 0; i < serversSize; i++) {
        Server s = {servers[i], i};
        pushAvailable(&available, s);
    }

    long long time = 0;

    for (int i = 0; i < tasksSize; i++) {

        time = (time > i) ? time : i;

        while (busy.size > 0 &&
               busy.arr[0].endTime <= time) {

            BusyServer b = popBusy(&busy);
            Server s = {b.weight, b.index};
            pushAvailable(&available, s);
        }

        if (available.size == 0) {

            time = busy.arr[0].endTime;

            while (busy.size > 0 &&
                   busy.arr[0].endTime <= time) {

                BusyServer b = popBusy(&busy);
                Server s = {b.weight, b.index};
                pushAvailable(&available, s);
            }
        }

        Server s = popAvailable(&available);

        ans[i] = s.index;

        BusyServer b = {
            time + tasks[i],
            s.weight,
            s.index
        };

        pushBusy(&busy, b);
    }

    free(available.arr);
    free(busy.arr);

    *returnSize = tasksSize;

    return ans;
}
