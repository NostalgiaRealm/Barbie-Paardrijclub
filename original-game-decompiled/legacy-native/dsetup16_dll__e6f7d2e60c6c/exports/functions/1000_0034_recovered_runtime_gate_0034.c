
/* ==== recovered_runtime_gate_0034 @ 1000:0034 ==== 
 * signature: undefined __cdecl16far recovered_runtime_gate_0034(void)
 * body: 1000:0034-1000:0041
 * note: Native CALLF runtime helper and conditional return entry. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Native CALLF runtime helper and conditional return entry. Analyst recovery name; not an authored
   symbol. */

int __cdecl16far recovered_runtime_gate_0034(undefined2 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  int in_stack_00000002;
  undefined2 uVar4;
  
                    /* Native CALLF runtime helper and conditional return entry */
  iVar2 = GETMODULEUSAGE();
  if (iVar2 != 1) {
    return iVar2;
  }
  DAT_1020_0092 = 0x1020;
  DAT_1020_0096 = param_1;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0094 = in_stack_00000002;
  DAT_1020_0098 = unaff_SI;
  if ((in_stack_00000002 != 0) && (iVar2 = LOCALINIT(0x1030,in_stack_00000002,0), iVar2 == 0)) {
    return 0;
  }
  LOCKSEGMENT(0x1030,0xffff);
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
  iVar2 = FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return iVar2;
}


