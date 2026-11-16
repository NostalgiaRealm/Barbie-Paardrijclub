
/* ==== FUN_56677c30 @ 56677c30 ==== 
 * signature: int __cdecl FUN_56677c30(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 56677c30-56677d4a
 */

int __cdecl
FUN_56677c30(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_c;
  int local_4;
  
  iVar3 = param_5 + -1;
  iVar5 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar3] + 0x1c) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  piVar4 = param_3;
  if (0 < param_5) {
    do {
      iVar1 = *piVar4;
      fVar2 = *(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x20) * param_7;
      if (0.0 <= fVar2) {
        if (0x80000000 < (uint)local_c) {
          iVar5 = iVar5 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar5 * 4),
                       *(uint *)(param_3[iVar3] + 0x2c) & 0x40000 | 0x10000,iVar1,param_3[iVar3],
                       param_6,fVar2,fVar2 - local_c);
        }
        *(int *)(param_4 + iVar5 * 4) = *piVar4;
LAB_56677d1e:
        iVar5 = iVar5 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar5 * 4),0x10000,param_3[iVar3],
                     iVar1,param_6,local_c,local_c - fVar2);
        goto LAB_56677d1e;
      }
      iVar1 = local_4 + 1;
      iVar3 = local_4;
      piVar4 = piVar4 + 1;
      local_c = fVar2;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar5;
}


