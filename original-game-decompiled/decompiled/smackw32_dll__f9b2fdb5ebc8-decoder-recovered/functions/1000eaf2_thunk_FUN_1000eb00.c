
/* ==== thunk_FUN_1000eb00 @ 1000eaf2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000eb00(void)
 * body: 1000eaf2-1000eaf3
 * thunk to: FUN_1000eb00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000eb00(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b24 != uVar7) {
    uVar8 = *DAT_10014b24;
    DAT_10014b68 = uVar3;
    *DAT_10014b24 = uVar7;
    puVar5 = DAT_10014b2c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}


