#ifndef LBP_BODY_JOINTS_08A05040_H
#define LBP_BODY_JOINTS_08A05040_H
/* A thing with a physical body and the std::vector of joints that hold it to others. */
struct JointedThing_08a05040;

struct JointEnd_08a05040 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual JointedThing_08a05040 *thing();
    virtual bool v60();
};

struct Joint_08a05040 : JointEnd_08a05040 {
    char unk_04[80];
    JointEnd_08a05040 *a;
    JointEnd_08a05040 *b;
};

struct Body_08a05040 {
    unsigned flags;
    char unk_04[236];
    float unk_f0;
};

/* __gnu_cxx::__normal_iterator: made from a reference to the vector's own pointer. */
struct JointIterator_08a05040 {
    Joint_08a05040 **at;

    explicit JointIterator_08a05040(Joint_08a05040 **const &from) : at(from) {}
    Joint_08a05040 *operator*() const { return *at; }
    JointIterator_08a05040 &operator++() { ++at; return *this; }
};
inline bool operator!=(const JointIterator_08a05040 &a, const JointIterator_08a05040 &b) { return a.at != b.at; }

struct JointVector_08a05040 {
    Joint_08a05040 **start;
    Joint_08a05040 **finish;
    Joint_08a05040 **limit;

    JointIterator_08a05040 begin() { return JointIterator_08a05040(start); }
    JointIterator_08a05040 end() { return JointIterator_08a05040(finish); }
};

struct JointedThing_08a05040 {
    char unk_00[64];
    Body_08a05040 *body;
    char unk_44[92];
    JointVector_08a05040 joints;
};
#endif
