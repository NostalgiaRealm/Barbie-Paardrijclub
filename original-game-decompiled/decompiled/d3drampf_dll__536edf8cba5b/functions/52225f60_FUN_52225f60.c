
/* ==== FUN_52225f60 @ 52225f60 ==== 
 * signature: int __cdecl FUN_52225f60(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225f60-5222607a
 */

int __cdecl
FUN_52225f60(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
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
      if (0.0 <= fVar3) {
        if (0x80000000 < (uint)local_c) {
          iVar6 = iVar6 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x10000,puVar2,
                       (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_5222604e:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x10000,
                     (uint *)param_3[iVar4],puVar2,param_6,local_c,local_c - fVar3);
        goto LAB_5222604e;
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


