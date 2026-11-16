
/* ==== recovered_runtime_gate_0034 @ 1010:0034 ==== 
 * signature: undefined __cdecl16far recovered_runtime_gate_0034(void)
 * body: 1010:0034-1010:0041
 * note: Native CALLF runtime helper and conditional return entry. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x10100099) */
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
  DAT_1020_008e = 0x1020;
  DAT_1020_0092 = param_1;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0090 = in_stack_00000002;
  DAT_1020_0094 = unaff_SI;
  if ((in_stack_00000002 != 0) && (iVar2 = LOCALINIT(0x1030,in_stack_00000002,0), iVar2 == 0)) {
    return 0;
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  iVar2 = FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return iVar2;
}


