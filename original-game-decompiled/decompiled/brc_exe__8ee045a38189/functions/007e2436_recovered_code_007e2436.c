
/* ==== recovered_code_007e2436 @ 007e2436 ==== 
 * signature: undefined recovered_code_007e2436(void)
 * body: 007e2436-007e244d
 * note: Analyst-recovered code range 007e2436-007e244d; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e2436-007e244d.asm; original instruction boundaries and adjacent control flow
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 007e2436-007e244d; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e2436-007e244d.asm; original instruction boundaries and
   adjacent control flow */

unkbyte10 recovered_code_007e2436(void)

{
  int iVar1;
  ushort uVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  byte extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  unkbyte10 Var4;
  unkbyte10 extraout_ST1;
  float10 fVar5;
  unkbyte10 extraout_ST1_00;
  float10 extraout_ST1_01;
  undefined5 uVar6;
  
  iVar1 = recovered_code_007e2581();
  if (iVar1 != 0) {
    uVar2 = (ushort)(byte)extraout_ECX;
    if (iVar1 != 2) {
      uVar2 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    log2(ABS(extraout_ST1_01));
    uVar6 = FUN_007e253e(CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar2),extraout_DL_00);
    bVar3 = (byte)((uint5)uVar6 >> 0x20);
    fVar5 = (float10)1 + extraout_ST0;
    Var4 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_00861534 == 1) {
        FUN_007e6981();
        bVar3 = extraout_DL;
        fVar5 = extraout_ST0_00;
        Var4 = extraout_ST1_00;
      }
      else {
        fVar5 = (float10)1 / fVar5;
      }
    }
    if ((bVar3 & 0x40) == 0) {
      fscale(fVar5,Var4);
    }
    Var4 = FUN_007e26e8();
    return Var4;
  }
  Var4 = _DAT_00808e30;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var4;
}


