
/* ==== FUN_54464000 @ 54464000 ==== 
 * signature: undefined8 __fastcall FUN_54464000(undefined4 param_1, int param_2)
 * body: 54464000-544640a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_54464000(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  short sVar5;
  byte bVar6;
  undefined1 uVar9;
  int iVar7;
  uint uVar10;
  undefined4 unaff_EBX;
  int iVar11;
  int unaff_ESI;
  bool in_CF;
  int iVar8;
  
  iVar7 = _DAT_ac544640 + 1;
  if (in_CF) {
    iVar7 = *(int *)(unaff_ESI + 0x58);
  }
  iVar11 = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x42,(char)unaff_EBX));
  puVar1 = (ushort *)(param_2 + 0x46);
  sVar5 = ((ushort)iVar7 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar5) * sVar5;
  bVar6 = (byte)iVar7;
  iVar8 = CONCAT31((int3)(CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(bVar6 / 0x43,bVar6)) >> 8),
                   bVar6 % 0x43);
  pcVar2 = (char *)(unaff_ESI + 0x5a + iVar8 * 2);
  *pcVar2 = *pcVar2 - bVar6 % 0x43;
  LOCK();
  piVar3 = (int *)(unaff_ESI + 0x5a + iVar8 * 2);
  iVar7 = *piVar3;
  *piVar3 = iVar8;
  UNLOCK();
  pcVar2 = (char *)(iVar11 + 0x46);
  *pcVar2 = *pcVar2 + (char)iVar7;
  puVar1 = (ushort *)(iVar11 + 0x46);
  sVar5 = ((ushort)iVar7 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar5) * sVar5;
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar10 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
           DAT_54478064 & _DAT_5447809c;
  bVar6 = *(byte *)((uVar10 >> 0xb) + DAT_5447801c);
  if ((uVar10 >> 10 & 1) != 0) {
    bVar6 = bVar6 >> 4;
  }
  uVar4 = *(undefined4 *)(DAT_54478020 + (bVar6 & 0xf) * 4);
  uVar9 = (undefined1)((uint)uVar4 >> 8);
  return CONCAT44(CONCAT22((ushort)(uVar10 >> 0x1b),CONCAT11(uVar9,0xff)),
                  CONCAT22((short)uVar4,CONCAT11(uVar9,(char)((uint)uVar4 >> 0x10))));
}


