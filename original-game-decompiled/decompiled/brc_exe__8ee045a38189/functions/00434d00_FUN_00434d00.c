
/* ==== FUN_00434d00 @ 00434d00 ==== 
 * signature: undefined __fastcall FUN_00434d00(void * param_1)
 * body: 00434d00-00434e3e
 */

void __fastcall FUN_00434d00(void *param_1)

{
  int *piVar1;
  
  FUN_00447590(param_1,(int *)s_preload_00804828);
  piVar1 = FUN_0041d020(param_1,s_bMountRun_00804850,(char *)0x0);
  *(int **)((int)param_1 + 0x448) = piVar1;
  piVar1 = FUN_0041d020(param_1,(&PTR_s_palMountRun_00805878)
                                [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)],(char *)0x0);
  *(int **)((int)param_1 + 0x44c) = piVar1;
  (**(code **)(piVar1[0x31] + 4))(0,1);
  *(undefined4 *)(*(int *)((int)param_1 + 0x448) + 0x11c) = 10000;
  *(undefined4 *)(*(int *)((int)param_1 + 0x44c) + 0x11c) = 10000;
  if (*(short *)((int)param_1 + 0x484) == 0) {
    *(undefined4 *)((int)param_1 + 0x488) = 0;
  }
  else {
    piVar1 = FUN_0041d020(param_1,s_fancyMountRun_00804840,(char *)0x0);
    *(int **)((int)param_1 + 0x488) = piVar1;
  }
  if (*(short *)((int)param_1 + 0x444) == 0) {
    *(undefined4 *)((int)param_1 + 0x494) = 0;
    *(undefined4 *)((int)param_1 + 0x46c) = 0;
    *(undefined4 *)((int)param_1 + 0x468) = 0;
  }
  else {
    piVar1 = FUN_0041d020(param_1,s_ambientBarbie_00802c78,(char *)0x0);
    *(int **)((int)param_1 + 0x468) = piVar1;
    piVar1 = FUN_0041d020(param_1,(&PTR_s_ambientPal_00805868)
                                  [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)],(char *)0x0);
    *(int **)((int)param_1 + 0x46c) = piVar1;
    *(undefined4 *)(*(int *)((int)param_1 + 0x468) + 0x11c) = 10000;
    *(undefined4 *)(*(int *)((int)param_1 + 0x46c) + 0x11c) = 10000;
    if (*(short *)((int)param_1 + 0x484) == 0) {
      *(undefined4 *)((int)param_1 + 0x494) = 0;
    }
    else {
      piVar1 = FUN_0041d020(param_1,s_ambientFancy_00804830,(char *)0x0);
      *(int **)((int)param_1 + 0x494) = piVar1;
      piVar1[0x47] = 10000;
    }
  }
  FUN_0043b680(param_1,0xd);
  FUN_0043b680(param_1,0xc);
  return;
}


