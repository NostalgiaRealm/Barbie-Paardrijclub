
/* ==== FUN_52225cc0 @ 52225cc0 ==== 
 * signature: int __cdecl FUN_52225cc0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225cc0-52225dd9
 */

int __cdecl
FUN_52225cc0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_8;
  
  iVar3 = param_5 + -1;
  iVar7 = 0;
  iVar5 = 0;
  local_8 = *(float *)(param_3[iVar3] + 0x18) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  puVar4 = param_3;
  if (0 < param_5) {
    do {
      puVar1 = (uint *)*puVar4;
      fVar2 = (float)puVar1[6] - (float)puVar1[8] * param_7;
      if (0.0 <= fVar2) {
        if (0x80000000 < (uint)local_8) {
          iVar7 = iVar7 + 1;
          FUN_52225930(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar7 * 4),
                       ((uint *)param_3[iVar3])[0xb] & 0x40000 | 0x8000,puVar1,
                       (uint *)param_3[iVar3],param_6,fVar2,fVar2 - local_8);
        }
        *(undefined4 *)(param_4 + iVar7 * 4) = *puVar4;
LAB_52225db5:
        iVar7 = iVar7 + 1;
      }
      else if ((uint)local_8 < 0x80000001) {
        FUN_52225930(param_1,param_2,(undefined4 *)(param_4 + iVar7 * 4),0x8000,
                     (uint *)param_3[iVar3],puVar1,param_6,local_8,local_8 - fVar2);
        goto LAB_52225db5;
      }
      iVar6 = iVar5 + 1;
      iVar3 = iVar5;
      puVar4 = puVar4 + 1;
      iVar5 = iVar6;
      local_8 = fVar2;
    } while (iVar6 < param_5);
  }
  return iVar7;
}


