
/* ==== FUN_baad0f77 @ baad0f77 ==== 
 * signature: undefined8 __fastcall FUN_baad0f77(undefined4 param_1, undefined4 param_2, ulonglong * param_3, int param_4, ulonglong * param_5, int param_6, int param_7, int param_8, undefined4 param_9, undefined4 param_10)
 * body: baad0f77-baad106d
 */

undefined8 __fastcall
FUN_baad0f77(undefined4 param_1,undefined4 param_2,ulonglong *param_3,int param_4,ulonglong *param_5
            ,int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  undefined4 in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  
  if (1 < param_7) {
    uVar8 = CONCAT44(param_10,param_10);
    uVar10 = CONCAT44(param_9,param_9) & uVar8;
    do {
      uVar6 = *param_5 & uVar8;
      iVar9 = (int)uVar10;
      iVar11 = (int)(uVar10 >> 0x20);
      uVar6 = CONCAT44(-(uint)((int)(uVar6 >> 0x20) == iVar11),-(uint)((int)uVar6 == iVar9));
      *param_3 = ~uVar6 & *param_5 | *param_3 & uVar6;
      puVar4 = param_5 + 1;
      puVar5 = param_3 + 1;
      iVar3 = param_7 * 4 + -8;
      if (iVar3 != 0 && 7 < param_7 * 4) {
        uVar1 = (uint)puVar5 & 7;
        puVar4 = (ulonglong *)((int)puVar4 - uVar1);
        puVar5 = (ulonglong *)((int)puVar5 - uVar1);
        uVar1 = iVar3 + uVar1;
        uVar2 = uVar1 & 7;
        uVar1 = uVar1 >> 3;
        if (uVar1 != 0) {
          do {
            uVar6 = *puVar4 & uVar8;
            uVar6 = CONCAT44(-(uint)((int)(uVar6 >> 0x20) == iVar11),-(uint)((int)uVar6 == iVar9));
            *puVar5 = ~uVar6 & *puVar4 | *puVar5 & uVar6;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
            uVar1 = uVar1 - 1;
          } while (uVar1 != 0);
          if (uVar2 == 0) goto LAB_baad1054;
        }
        iVar3 = 8 - uVar2;
        puVar4 = (ulonglong *)((int)puVar4 - iVar3);
        puVar5 = (ulonglong *)((int)puVar5 - iVar3);
        uVar6 = *puVar4;
        uVar7 = uVar6 & uVar8;
        uVar7 = CONCAT44(-(uint)((int)(uVar7 >> 0x20) == iVar11),-(uint)((int)uVar7 == iVar9));
        *puVar5 = ~uVar7 & uVar6 | *puVar5 & uVar7;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
LAB_baad1054:
      param_8 = param_8 + -1;
      if (param_8 == 0) break;
      param_5 = (ulonglong *)((int)puVar4 + param_6 + param_7 * -4);
      param_3 = (ulonglong *)((int)puVar5 + param_4 + param_7 * -4);
    } while( true );
  }
  return CONCAT44(param_2,in_EAX);
}


