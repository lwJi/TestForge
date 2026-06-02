#include <loop_device.hxx>

#include <cctk.h>
#include <cctk_Arguments.h>
#include <cctk_Parameters.h>

namespace TestOutput2D {
using namespace Loop;

extern "C" void TestOutput2D_Init(CCTK_ARGUMENTS) {
  DECLARE_CCTK_ARGUMENTSX_TestOutput2D_Init;
  DECLARE_CCTK_PARAMETERS;

  CCTK_INFO("Initializing grid functions");

  grid.loop_int_device<0, 0, 0>(
      grid.nghostzones, [=](const Loop::PointDesc &p) {
        gfv(p.I) = p.z;
      });

  grid.loop_int_device<1, 1, 1>(
      grid.nghostzones, [=](const Loop::PointDesc &p) {
        gfc(p.I) = p.z;
      });
}

} // namespace TestOutput2D
