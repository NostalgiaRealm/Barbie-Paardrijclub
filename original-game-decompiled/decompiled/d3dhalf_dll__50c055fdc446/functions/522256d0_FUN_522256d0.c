
/* ==== FUN_522256d0 @ 522256d0 ==== 
 * signature: int __cdecl FUN_522256d0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 522256d0-522257eb
 */

int __cdecl
FUN_522256d0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x1c) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[7] - (float)puVar2[8] * param_7;
      if (fVar3 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar6 = iVar6 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x20000,(uint *)param_3[iVar4],
                       puVar2,param_6,local_c,local_c - fVar3);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_522257bf:
        iVar6 = iVar6 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x20000,puVar2,
                     (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        goto LAB_522257bf;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}


