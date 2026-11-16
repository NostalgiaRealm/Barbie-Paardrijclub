
/* ==== FUN_5447a1cd @ 5447a1cd ==== 
 * signature: undefined8 __stdcall FUN_5447a1cd(void)
 * body: 5447a1cd-5447a2a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_5447a1cd(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_MM0_Da;
  int in_MM0_Db;
  int in_MM1_Da;
  int in_MM1_Db;
  undefined8 in_MM2;
  undefined8 in_MM3;
  int iVar4;
  int iVar7;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar8;
  undefined8 in_MM6;
  ulonglong uVar9;
  undefined8 in_MM7;
  
  DAT_54489880 = in_MM6;
  iVar4 = (int)in_MM2;
  iVar7 = (int)((ulonglong)in_MM2 >> 0x20);
  DAT_54489868 = in_MM3;
  uVar5 = CONCAT44(iVar7 - in_MM0_Db >> 0x1f,iVar4 - in_MM0_Da >> 0x1f) ^
          CONCAT44(iVar7 - in_MM0_Db,iVar4 - in_MM0_Da);
  iVar2 = (int)DAT_54489ff0;
  iVar3 = (int)((ulonglong)DAT_54489ff0 >> 0x20);
  uVar8 = CONCAT44(in_MM1_Db - iVar7 >> 0x1f,in_MM1_Da - iVar4 >> 0x1f) ^
          CONCAT44(in_MM1_Db - iVar7,in_MM1_Da - iVar4);
  uVar9 = CONCAT44(in_MM0_Db - in_MM1_Db >> 0x1f,in_MM0_Da - in_MM1_Da >> 0x1f) ^
          CONCAT44(in_MM0_Db - in_MM1_Db,in_MM0_Da - in_MM1_Da);
  DAT_54489888 = in_MM7;
  uVar6 = CONCAT44(-(uint)(iVar3 < (int)(uVar5 >> 0x20)),-(uint)(iVar2 < (int)uVar5)) &
          _DAT_54489488;
  iVar1 = (int)((ulonglong)DAT_54489ff8 >> 0x20);
  uVar5 = CONCAT44((uint)(in_MM1_Db < iVar7) * -0x2000000 + iVar1,
                   (uint)(in_MM1_Da < iVar4) * -0x2000000 + (int)DAT_54489ff8) & uVar6 &
          CONCAT44(-(uint)(iVar3 < (int)(uVar8 >> 0x20)),-(uint)(iVar2 < (int)uVar8)) &
          _DAT_54489488;
  uVar5 = CONCAT44((uint)((int)(uVar5 >> 0x20) + iVar7 < in_MM0_Db) * -0x2000000 + iVar1,
                   (uint)((int)uVar5 + iVar4 < in_MM0_Da) * -0x2000000 + (int)DAT_54489ff8) &
          CONCAT44(-(uint)(iVar3 < (int)(uVar9 >> 0x20)),-(uint)(iVar2 < (int)uVar9)) &
          _DAT_54489488 & uVar6;
  return CONCAT44(in_MM0_Db + (int)(uVar5 >> 0x20),in_MM0_Da + (int)uVar5);
}


