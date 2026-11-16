
/* ==== recovered_runtime_gate_0012 @ 1000:0012 ==== 
 * signature: undefined recovered_runtime_gate_0012(void)
 * body: 1000:0012-1000:0029;1000:0030-1000:0033
 * note: Register-saving runtime gate; branch targets0030/0042/0054. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x1000001e) */
/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  DAT_1020_0092 = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0094 = in_CX;
  DAT_1020_0096 = in_BX;
  DAT_1020_0098 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00be = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00c2 = (*pcVar1)();
  _DAT_1020_00c0 = CONCAT11((char)DAT_1020_00c2,(char)((uint)DAT_1020_00c2 >> 8));
  DAT_1020_00c5 = 0;
  FUN_1000_0772(uVar4);
  FUN_1000_087a();
  DAT_1020_009a = DAT_1020_009a + '\x01';
  FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return;
}


