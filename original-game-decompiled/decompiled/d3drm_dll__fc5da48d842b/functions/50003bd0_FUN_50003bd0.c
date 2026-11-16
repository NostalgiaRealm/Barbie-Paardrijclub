
/* ==== FUN_50003bd0 @ 50003bd0 ==== 
 * signature: undefined4 __stdcall FUN_50003bd0(int param_1, uint param_2, undefined4 * param_3)
 * body: 50003bd0-50003c40
 */

undefined4 FUN_50003bd0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_3 == (undefined4 *)0x0) {
LAB_50003c21:
    uVar3 = 0x88760316;
  }
  else {
    *param_3 = 0;
    if (param_1 != 0) {
      if (param_2 < *(uint *)(param_1 + 0xc)) {
        puVar1 = FUN_500040e0(*(int *)(*(int *)(param_1 + 0x10) + param_2 * 4),(undefined1 *)0x0,0,
                              "");
        *param_3 = puVar1;
        goto LAB_50003c2d;
      }
      goto LAB_50003c21;
    }
    uVar3 = 0x8876030d;
  }
  uVar2 = FUN_500134a0(uVar3);
LAB_50003c2d:
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


