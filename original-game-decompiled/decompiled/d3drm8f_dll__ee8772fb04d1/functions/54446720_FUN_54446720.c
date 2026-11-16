
/* ==== FUN_54446720 @ 54446720 ==== 
 * signature: int __cdecl FUN_54446720(int param_1, int param_2, int param_3)
 * body: 54446720-544468eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_54446720(int param_1,int param_2,int param_3)

{
  void *this;
  float fVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  int local_38;
  double local_34;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  int local_4;
  
  this = *(void **)(param_1 + 0x2be8);
  iVar2 = *(int *)(param_1 + 0x24);
  local_1c = *(int *)(*(int *)(param_1 + 4) + 0x230);
  if (*(int *)(iVar2 + 8) == 0) {
    return 0;
  }
  FUN_54445100(param_1);
  local_20 = *(float *)(iVar2 + 0x40);
  local_24 = *(float *)(iVar2 + 0x44);
  local_28 = *(float *)(iVar2 + 0x48);
  local_10 = *(float *)(iVar2 + 0x4c);
  local_14 = *(float *)(iVar2 + 0x50);
  local_18 = *(float *)(iVar2 + 0x54);
  if (this == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_54441d70(this,&local_38,&local_2c,&local_c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_3 + 4);
    local_8 = *(int *)(param_3 + 8);
    piVar3 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
    local_4 = *(int *)(param_3 + 0x10);
    local_34 = (double)(ulonglong)(local_2c - 1);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (*(float *)(iVar2 + 0xc) * local_20 +
          *(float *)(iVar2 + 0x10) * local_24 + *(float *)(iVar2 + 0x14) * local_28 <= 0.0) {
        *piVar3 = local_38;
      }
      else {
        if ((local_1c != 0) &&
           (fVar1 = *(float *)(iVar2 + 0xc) * local_10 +
                    *(float *)(iVar2 + 0x10) * local_14 + *(float *)(iVar2 + 0x14) * local_18,
           0.0 < fVar1)) {
          local_34 = (double)(fVar1 + (float)_DAT_54498410);
        }
        lVar4 = __ftol();
        *piVar3 = local_38 + (int)lVar4;
      }
      iVar2 = iVar2 + local_8;
      piVar3[1] = local_c;
      piVar3 = (int *)((int)piVar3 + local_4);
    }
    iVar2 = 0;
  }
  return iVar2;
}


