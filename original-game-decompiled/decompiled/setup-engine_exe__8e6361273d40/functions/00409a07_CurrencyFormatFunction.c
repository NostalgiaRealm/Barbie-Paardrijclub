
/* ==== CurrencyFormatFunction @ 00409a07 ==== 
 * signature: undefined CurrencyFormatFunction(void)
 * body: 00409a07-00409ad2
 * note: Independently verified entry; input bytes unchanged. Evidence: Original PUSH EBP prologue after bounded100-byte format table; direct calls409ad3,409b0e,409cda
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original PUSH EBP prologue after
   bounded100-byte format table; direct calls409ad3,409b0e,409cda */

void CurrencyFormatFunction(undefined1 *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  bool bVar3;
  short sStack_44;
  char cStack_41;
  int iStack_14;
  char cStack_10;
  undefined1 *puStack_8;
  
  uVar2 = 2;
  if (param_3 == '\0') {
    uVar1 = (uint)(ushort)param_2[2] | *param_2 | param_2[1];
    bVar3 = uVar1 == 0;
    if (!bVar3) {
      uVar2 = (uint)(ushort)((ushort)param_2[2] >> 0xf);
      bVar3 = uVar2 == 0;
    }
  }
  else {
    uVar1 = *param_2 | param_2[1];
    bVar3 = uVar1 == 0;
    if (!bVar3) {
      uVar2 = -((int)param_2[1] >> 0x1f);
      bVar3 = uVar2 == 0;
    }
  }
  puStack_8 = param_1;
  FUN_00409ad3(uVar1,param_2,uVar2);
  if (!bVar3) {
    FUN_00409b0e();
    FUN_00409cda(&sStack_44,param_2,param_3);
    if (((sStack_44 != -0x8000) && (sStack_44 != 0x7fff)) &&
       ((param_3 != '\0' || ((sStack_44 < 0x13 || (cStack_10 != '\0')))))) {
      bVar3 = cStack_41 == '\0';
      if (bVar3) {
        FUN_00409ad3();
        if (bVar3) goto LAB_00409a95;
        if (unaff_ESI != iStack_14) {
          FUN_00409b0e();
        }
      }
      FUN_00409bb9();
      return;
    }
  }
LAB_00409a95:
  FUN_0040973e(puStack_8,param_2,param_3,0,0xf,0);
  return;
}


