
/* ==== FUN_54463000 @ 54463000 ==== 
 * signature: undefined8 __fastcall FUN_54463000(undefined4 param_1)
 * body: 54463000-544630a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_54463000(undefined4 param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  short sVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined1 uVar8;
  int in_EAX;
  char cVar11;
  ushort *puVar9;
  uint uVar10;
  undefined4 unaff_EBX;
  ushort *puVar12;
  int unaff_ESI;
  int iVar13;
  int iVar7;
  
  *(byte *)(unaff_ESI + 0x54) = *(byte *)(unaff_ESI + 0x54) ^ (char)in_EAX + 1U;
  *(uint *)(unaff_ESI + 0x54) = *(uint *)(unaff_ESI + 0x54) ^ in_EAX + 2U;
  uVar10 = _DAT_ac544630;
  *(uint *)(unaff_ESI + 0x54) = *(uint *)(unaff_ESI + 0x54) ^ _DAT_ac544630;
  *(byte *)(unaff_ESI + 0x54) = *(byte *)(unaff_ESI + 0x54) ^ (byte)uVar10;
  uVar5 = rdmsr(param_1);
  puVar9 = (ushort *)((ulonglong)uVar5 >> 0x20);
  puVar12 = (ushort *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x32,(char)unaff_EBX));
  sVar4 = ((short)unaff_ESI + 2U & 3) - (*puVar9 & 3);
  *puVar9 = *puVar9 + (ushort)(0 < sVar4) * sVar4;
  bVar6 = (byte)uVar5;
  iVar7 = CONCAT31((int3)(CONCAT22((short)((ulonglong)uVar5 >> 0x10),CONCAT11(bVar6 / 0x33,bVar6))
                         >> 8),bVar6 % 0x33);
  iVar13 = unaff_ESI + 4;
  pcVar1 = (char *)(iVar13 + iVar7 * 2);
  cVar11 = (char)((ulonglong)uVar5 >> 0x28);
  *pcVar1 = *pcVar1 - cVar11;
  LOCK();
  piVar2 = (int *)(iVar13 + iVar7 * 2);
  iVar7 = *piVar2;
  *piVar2 = iVar13;
  UNLOCK();
  *(char *)puVar12 = (char)*puVar12 + cVar11;
  sVar4 = ((short)iVar7 + 1U & 3) - (*puVar12 & 3);
  *puVar12 = *puVar12 + (ushort)(0 < sVar4) * sVar4;
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar10 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
           DAT_54478064 & _DAT_5447809c;
  bVar6 = *(byte *)((uVar10 >> 0xb) + DAT_5447801c);
  if ((uVar10 >> 10 & 1) != 0) {
    bVar6 = bVar6 >> 4;
  }
  uVar3 = *(undefined4 *)(DAT_54478020 + (bVar6 & 0xf) * 4);
  uVar8 = (undefined1)((uint)uVar3 >> 8);
  return CONCAT44(CONCAT22((ushort)(uVar10 >> 0x1b),CONCAT11(uVar8,0xff)),
                  CONCAT22((short)uVar3,CONCAT11(uVar8,(char)((uint)uVar3 >> 0x10))));
}


