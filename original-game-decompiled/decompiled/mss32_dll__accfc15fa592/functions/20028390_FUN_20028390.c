
/* ==== FUN_20028390 @ 20028390 ==== 
 * signature: undefined __fastcall FUN_20028390(undefined4 param_1, undefined1 param_2)
 * body: 20028390-200283a0;200283e6-200283fd;20028403-20028407
 */

void __fastcall FUN_20028390(undefined4 param_1,undefined1 param_2)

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
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar4;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  undefined5 uVar6;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_20028531();
    if (iVar1 == 0) {
      FUN_2002b546();
      return;
    }
    uVar2 = (ushort)(byte)extraout_ECX;
    if (iVar1 != 2) {
      uVar2 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar2);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar6 = FUN_200284ee(param_1,param_2);
  bVar3 = (byte)((uint5)uVar6 >> 0x20);
  fVar4 = (float10)1 + extraout_ST0;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_2003c33c == 1) {
      FUN_2002c031();
      bVar3 = extraout_DL;
      fVar4 = extraout_ST0_00;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fscale(fVar4,Var5);
  }
  FUN_2002b498();
  return;
}


