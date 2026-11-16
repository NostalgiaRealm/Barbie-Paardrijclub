
/* ==== FUN_54446a20 @ 54446a20 ==== 
 * signature: int __cdecl FUN_54446a20(int param_1, int param_2, int param_3)
 * body: 54446a20-54446b35
 */

int __cdecl FUN_54446a20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *extraout_ECX;
  void *this;
  float10 fVar4;
  float10 extraout_ST0;
  longlong lVar5;
  uint uVar6;
  int local_20;
  float local_1c;
  int local_18;
  undefined4 uStack_14;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  this = *(void **)(param_1 + 0x2be8);
  local_1c = *(float *)(param_1 + 0x8c);
  local_10 = *(float *)(param_1 + 0x90);
  uVar6 = (uint)(this == (void *)0x0) * 0x40;
  if (DAT_5445d6dc == 0) {
    fVar4 = (float10)1.0 / ((float10)local_10 - (float10)local_1c);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    this = extraout_ECX;
    fVar4 = extraout_ST0;
  }
  local_c = (float)fVar4;
  if ((uVar6 & 0x40) != 0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_54441d50(this,&local_8,&local_20,&local_4);
  if (iVar2 == 0) {
    local_20 = local_20 + -1;
    iVar2 = *(int *)(param_3 + 0xc);
    iVar1 = *(int *)(param_3 + 0x10);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (local_1c <= *(float *)(iVar2 + 0xc)) {
        iVar3 = local_20;
        if (*(float *)(iVar2 + 0xc) < local_10) {
          uStack_14 = 0;
          local_18 = local_20;
          lVar5 = __ftol();
          iVar3 = (int)lVar5;
        }
      }
      else {
        iVar3 = 0;
      }
      *(int *)(iVar2 + 0x10) = (local_20 - iVar3) + local_8;
      *(int *)(iVar2 + 0x14) = local_4;
      iVar2 = iVar2 + iVar1;
    }
    iVar2 = 0;
  }
  return iVar2;
}


