
/* ==== sub_003002cb @ 003002cb ==== 
 * signature: undefined sub_003002cb(void)
 * body: 003002cb-0030036b
 */

undefined4 sub_003002cb(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_003003eb(0x1000);
  out(0x43,0);
  bVar1 = in(0x40);
  in(0x40);
  uVar5 = 0;
  iVar4 = 0x1000;
  uVar6 = (uint)bVar1;
  do {
    in(unaff_retaddr);
    iVar2 = 5;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    out(0x43,0);
    bVar1 = in(0x40);
    in(0x40);
    uVar5 = uVar5 + (uVar6 - bVar1 & 0xff);
    iVar4 = iVar4 + -1;
    uVar6 = (uint)bVar1;
  } while (iVar4 != 0);
  if (((int)uVar5 < 0x101) || (0x80000 < (int)uVar5)) {
    uVar3 = 0;
  }
  else {
    uVar6 = uVar5 >> 10;
    DAT_00400008 = uVar6 + ((uVar5 >> 9 & 1) != 0);
    DAT_0040000c = uVar6 + ((uVar6 & 1) != 0);
    DAT_00400010 = (DAT_0040000c >> 2) + (uint)((DAT_0040000c >> 1 & 1) != 0);
    uVar3 = 1;
  }
  return uVar3;
}


