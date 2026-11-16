
/* ==== FUN_00468c80 @ 00468c80 ==== 
 * signature: undefined __register FUN_00468c80(void)
 * body: 00468c80-00468d8a
 */

void FUN_00468c80(void)

{
  LANGID LVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  DAT_0047f141 = DAT_0047f085 == '\0';
  if ((DAT_0047ef00 != (char *)0x0) && (iVar5 = DAT_0047f0c8[2], -1 < iVar5 + -1)) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0c8,iVar4);
      iVar3 = FUN_00406e10(DAT_0047ef00,(char *)*puVar2);
      if (iVar3 == 0) {
        FUN_00468ac8(iVar4);
        DAT_0047f141 = 0;
        return;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (DAT_0047f086 == '\0') {
    LVar1 = FUN_0042e344();
  }
  else if (DAT_0047f086 == '\x01') {
    LVar1 = GetUserDefaultLangID();
  }
  else {
    LVar1 = 0;
  }
  if (LVar1 != 0) {
    iVar5 = DAT_0047f0c8[2];
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        iVar3 = FUN_0040b954(DAT_0047f0c8,iVar4);
        if (*(uint *)(iVar3 + 0x28) == (uint)LVar1) {
          FUN_00468ac8(iVar4);
          return;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar5 = DAT_0047f0c8[2];
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        iVar3 = FUN_0040b954(DAT_0047f0c8,iVar4);
        if ((*(uint *)(iVar3 + 0x28) & 0x3ff) == (uint)(LVar1 & 0x3ff)) {
          FUN_00468ac8(iVar4);
          return;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  FUN_00468ac8(0);
  if (DAT_0047f085 == '\x02') {
    DAT_0047f141 = 1;
  }
  return;
}


