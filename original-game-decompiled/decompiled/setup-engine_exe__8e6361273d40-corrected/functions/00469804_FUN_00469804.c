
/* ==== FUN_00469804 @ 00469804 ==== 
 * signature: undefined __register FUN_00469804(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 00469804-004698f9
 */

void FUN_00469804(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  VARIANTARG *pVVar2;
  undefined4 uVar3;
  int local_c;
  
  if (DAT_0047eec8 != '\0') {
    puVar1 = (undefined4 *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    *(undefined4 **)(&DAT_0047ef24 + (param_1 & 0xff) * 4) = puVar1;
    FUN_0040ba8c(puVar1,param_2);
  }
  FUN_0040ba8c((undefined4 *)(&DAT_0047f0c8)[param_1 & 0xff],param_2);
  if (-1 < param_2 + -1) {
    local_c = 0;
    do {
      pVVar2 = (VARIANTARG *)FUN_00406cec(param_3);
      FUN_00465ba4(*(undefined4 **)(param_6 + -4),(int *)pVVar2,param_3,
                   *(int *)(&DAT_0047d024 + (param_1 & 0xff) * 4));
      uVar3 = FUN_004682d4((uint *)((int)&pVVar2->n1 + param_5),(uint *)((int)&pVVar2->n1 + param_4)
                          );
      if ((char)uVar3 == '\0') {
        FUN_0040b8b8((int *)(&DAT_0047f0c8)[param_1 & 0xff],pVVar2);
        if (DAT_0047eec8 != '\0') {
          FUN_0040b8b8(*(int **)(&DAT_0047ef24 + (param_1 & 0xff) * 4),local_c);
        }
      }
      else {
        FUN_00465b80(pVVar2,*(int *)(&DAT_0047d024 + (param_1 & 0xff) * 4));
      }
      local_c = local_c + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


