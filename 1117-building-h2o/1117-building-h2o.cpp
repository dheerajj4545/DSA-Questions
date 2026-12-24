class H2O {
    mutex m;
    condition_variable cv;
    int turn;
public:
    H2O() {
        this->turn=0;
    }

    void hydrogen(function<void()> releaseHydrogen) {
        unique_lock<mutex>lock(m);
        while(turn==2){
            cv.wait(lock);
        }
        releaseHydrogen();
        turn++;
        cv.notify_all();
    }

    void oxygen(function<void()> releaseOxygen) {
        unique_lock<mutex>lock(m);
        while(turn<2){
            cv.wait(lock);
        }
        turn=0;
        releaseOxygen();
        cv.notify_all();
    }
};