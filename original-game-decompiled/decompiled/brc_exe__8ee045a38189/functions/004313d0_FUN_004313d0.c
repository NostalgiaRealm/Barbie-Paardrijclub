
/* ==== FUN_004313d0 @ 004313d0 ==== 
 * signature: undefined __fastcall FUN_004313d0(int param_1)
 * body: 004313d0-00431440
 */

void __fastcall FUN_004313d0(int param_1)

{
  void *this;
  
  this = *(void **)(param_1 + 0x1b8);
  *(undefined4 *)(param_1 + 0x6c4) = *(undefined4 *)((int)this + 0x3d0);
  switch(*(undefined4 *)((int)this + 0x3d0)) {
  case 0:
    FUN_0044d2f0(this,s_mission1_omt_00804764,0,0);
    return;
  case 2:
    FUN_0044d2f0(this,s_mission3_omt_00804754,0,0);
    return;
  case 4:
    FUN_0044d2f0(this,s_mission5_omt_00804744,0,0);
    return;
  case 5:
    FUN_0044d2f0(this,s_mission6_omt_00804734,0,0);
    return;
  case 8:
    FUN_0044d2f0(this,s_cert1_omt_00804728,0,0);
  }
  return;
}


