
/* ==== FUN_5001f0e0 @ 5001f0e0 ==== 
 * signature: int __stdcall FUN_5001f0e0(undefined4 param_1, uint * param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 5001f0e0-5001f165
 */

int FUN_5001f0e0(undefined4 param_1,uint *param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,4);
  if (uVar1 != 0) {
    iVar2 = FUN_50013490();
    return iVar2;
  }
  *local_4 = &DAT_5004b320;
  FUN_5001c4a0(param_1);
  iVar2 = FUN_5001ee50(param_2,param_3,local_4,1,param_4 | 0x80,0x5001f030,0,param_5,param_6,0);
  FUN_5001c470();
  FUN_50010ea0((int)local_4);
  return iVar2;
}


