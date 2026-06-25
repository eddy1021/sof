#include <xtensa/tie/xt_FP.h>
#include <stddef.h>

struct StateSpaceFilterV2 {
  virtual ~StateSpaceFilterV2() = default;
  virtual void Configure() = 0;
  virtual void Process() = 0;
  virtual void Reset() = 0;
};

class StateSpaceFilterV2Xtensa2ch : public StateSpaceFilterV2 {
  void Configure() override {}
  void Process() override {}
  void Reset() override {}
  xtfloatx2 a00_;
  xtfloatx2 a01_;
  xtfloatx2 a10_;
  xtfloatx2 a11_;
  xtfloatx2 b0_;
  xtfloatx2 b1_;
  xtfloatx2 c0_;
  xtfloatx2 c1_;
  xtfloatx2 d_;
  xtfloatx2 state1_;
  xtfloatx2 state2_;
};

// Static assertion to check the size
typedef char check_size[sizeof(StateSpaceFilterV2Xtensa2ch) == 96 ? 1 : -1];
