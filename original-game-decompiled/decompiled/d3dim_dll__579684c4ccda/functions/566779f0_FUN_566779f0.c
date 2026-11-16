
/* ==== FUN_566779f0 @ 566779f0 ==== 
 * signature: int __cdecl FUN_566779f0(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 566779f0-56677b09
 */

int __cdecl
FUN_566779f0(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_8;
  
  iVar2 = param_5 + -1;
  iVar6 = 0;
  iVar4 = 0;
  local_8 = *(float *)(param_3[iVar2] + 0x14) - *(float *)(param_3[iVar2] + 0x20) * param_7;
  piVar3 = param_3;
  if (0 < param_5) {
    do {
      iVar5 = *piVar3;
      fVar1 = *(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 0x20) * param_7;
      if (0.0 <= fVar1) {
        if (0x80000000 < (uint)local_8) {
          iVar6 = iVar6 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       *(uint *)(param_3[iVar2] + 0x2c) & 0x40000 | 0x1000,iVar5,param_3[iVar2],
                       param_6,fVar1,fVar1 - local_8);
        }
        *(int *)(param_4 + iVar6 * 4) = *piVar3;
LAB_56677ae5:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_8 < 0x80000001) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x1000,param_3[iVar2],iVar5
                     ,param_6,local_8,local_8 - fVar1);
        goto LAB_56677ae5;
      }
      iVar5 = iVar4 + 1;
      iVar2 = iVar4;
      piVar3 = piVar3 + 1;
      iVar4 = iVar5;
      local_8 = fVar1;
    } while (iVar5 < param_5);
  }
  return iVar6;
}


