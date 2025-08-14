/*
    represent "state" of "something"!
*/

class TrainingSession{
    /*
        _duration(in hours) : int
        _sessiontopic : string
        _trainername : string
        _studentCount : unsigned int
        _date : DateTime
    */
}; //Represent state

class ID{
    /*
        _country : IN
        _year : 24
        _month : 01
        _track_level : LEVEL;
        _batch_number : 01
        _location : optional
        _trackName : Track
    */
};

class TrainingBatch{
    /*
        _id : ID
        _strength : unsigned int
        _trainer : Trainer
        _pmt_coordinator : Coordinator ------->Employee
        _schedule : Schedule --------------------^
        _talent : Container<Talent>
    */
};

/*
    Pointer ka state representation
        ---> Smart Pointer
    Reference ka state representation
        ---> reference_wrapper
    Thread (Set of instruction)
        - std::async
    Semaphore ka state
        --->lock_guard
        ---> unique_lock
    Union ka state represent
        --->std::varient
*/

int main(){

}