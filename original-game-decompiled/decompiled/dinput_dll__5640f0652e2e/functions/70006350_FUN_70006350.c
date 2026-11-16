
/* ==== FUN_70006350 @ 70006350 ==== 
 * signature: undefined4 __stdcall FUN_70006350(int param_1, int * param_2)
 * body: 70006350-700063b9
 */

undefined4 FUN_70006350(int param_1,int *param_2)

{
  MMRESULT MVar1;
  uint uVar2;
  
  RtlMoveMemory(param_2 + 1,param_1 + 0x1c,*param_2 + -4);
  MVar1 = joyGetPos(*(UINT *)(param_1 + 8),(LPJOYINFO)&stack0xffffffe4);
  uVar2 = param_2[1] & 0xfffffffe;
  param_2[1] = uVar2;
  if (MVar1 == 0) {
    param_2[1] = uVar2 | 1;
    return 0;
  }
  if (MVar1 != 0xa7) {
    param_2[1] = uVar2 | 0x80;
  }
  return 0;
}


