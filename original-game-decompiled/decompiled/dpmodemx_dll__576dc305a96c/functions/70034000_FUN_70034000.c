
/* ==== FUN_70034000 @ 70034000 ==== 
 * signature: undefined4 __cdecl FUN_70034000(HLINEAPP * param_1, byte * param_2, DWORD * param_3)
 * body: 70034000-70034092
 */

undefined4 __cdecl FUN_70034000(HLINEAPP *param_1,byte *param_2,DWORD *param_3)

{
  byte bVar1;
  LONG LVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  DWORD DVar6;
  bool bVar7;
  byte local_190 [400];
  
  DVar6 = 0;
  if (param_1[6] != 0) {
    do {
      LVar2 = FUN_70033d40(param_1,DVar6,(int)local_190,400);
      if (LVar2 == 0) {
        pbVar4 = local_190;
        pbVar5 = param_2;
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_7003405e:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_70034063;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_7003405e;
          pbVar4 = pbVar4 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_70034063:
        if (iVar3 == 0) {
          *param_3 = DVar6;
          return 0;
        }
      }
      DVar6 = DVar6 + 1;
    } while (DVar6 < param_1[6]);
  }
  return 0x80000048;
}


