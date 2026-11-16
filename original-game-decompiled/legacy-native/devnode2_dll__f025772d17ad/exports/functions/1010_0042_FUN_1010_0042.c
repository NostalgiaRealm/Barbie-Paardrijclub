
/* ==== FUN_1010_0042 @ 1010:0042 ==== 
 * signature: undefined FUN_1010_0042(void)
 * body: 1010:0042-1010:0048
 */

/* WARNING: Removing unreachable block (ram,0x10100099) */

void FUN_1010_0042(undefined2 param_1,int param_2,undefined2 param_3)

{
  code *pcVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int iStack0008;
  undefined2 uVar4;
  
  iStack0008 = unaff_BP + 1;
  DAT_1020_008e = 0x1020;
  DAT_1020_0090 = param_2;
  DAT_1020_0092 = param_3;
  uVar3 = unaff_CS;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0094 = unaff_SI;
  if (param_2 != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,param_2,0);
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


