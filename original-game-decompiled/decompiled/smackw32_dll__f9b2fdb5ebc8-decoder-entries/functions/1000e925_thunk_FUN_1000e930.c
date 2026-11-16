
/* ==== thunk_FUN_1000e930 @ 1000e925 ==== 
 * signature: undefined __stdcall thunk_FUN_1000e930(void)
 * body: 1000e925-1000e926
 * thunk to: FUN_1000e930
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1000e930(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
  bVar6 = (byte)uVar9;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar6);
  puVar7 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar7;
  sVar8 = (short)uVar9;
  uVar5 = unaff_EBP >> (bVar6 & 0x1f);
  while (DAT_10014bc0 = (char)uVar4, unaff_BX == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar5 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar5 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar5 = uVar5 >> 1;
    sVar8 = (short)uVar9;
  }
  uVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar5;
    *DAT_10014b34 = uVar9;
    puVar7 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar5 = DAT_10014b68;
    *puVar7 = uVar9;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar5 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar5 & 3) * 4))();
  return;
}


