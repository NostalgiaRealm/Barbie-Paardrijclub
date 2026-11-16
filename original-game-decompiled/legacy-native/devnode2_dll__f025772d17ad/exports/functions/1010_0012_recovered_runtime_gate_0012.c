
/* ==== recovered_runtime_gate_0012 @ 1010:0012 ==== 
 * signature: undefined recovered_runtime_gate_0012(void)
 * body: 1010:0012-1010:0029;1010:0030-1010:0033
 * note: Register-saving runtime gate; branch targets0030/0042/0054. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x1010001e) */
/* WARNING: Removing unreachable block (ram,0x10100099) */
/* Register-saving runtime gate; branch targets0030/0042/0054. Analyst recovery name; not an
   authored symbol. */

void recovered_runtime_gate_0012(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
                    /* Register-saving runtime gate; branch targets0030/0042/0054 */
  DAT_1020_008e = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0090 = in_CX;
  DAT_1020_0092 = in_BX;
  DAT_1020_0094 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(uVar3);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return;
}


