
/* ==== recovered_code_2002841a @ 2002841a ==== 
 * signature: undefined recovered_code_2002841a(void)
 * body: 2002841a-20028433
 * note: Analyst-recovered code range 2002841a-20028433; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002841a-20028433.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002841a-20028433; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002841a-20028433.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined1  [10] recovered_code_2002841a(void)

{
  float10 fVar1;
  int unaff_EBP;
  undefined1 auVar2 [10];
  float10 in_ST0;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_2002b546();
  return auVar2;
}


