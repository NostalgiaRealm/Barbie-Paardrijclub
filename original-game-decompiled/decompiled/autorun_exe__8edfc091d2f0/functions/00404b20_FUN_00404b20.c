
/* ==== FUN_00404b20 @ 00404b20 ==== 
 * signature: int __stdcall FUN_00404b20(void)
 * body: 00404b20-00404b26
 */

int FUN_00404b20(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  undefined2 unaff_BX;
  undefined4 unaff_EBP;
  int in_stack_00000514;
  int in_stack_00000518;
  uint in_stack_00000530;
  uint in_stack_00000534;
  int in_stack_00000538;
  
  FUN_00403fd0(in_stack_00000514);
  iVar1 = DAT_0040e468;
  DAT_0040f49c = unaff_EBP;
  DAT_0040f4a0 = unaff_BX;
  uVar4 = FUN_00403880((int *)&stack0x00000020,in_stack_00000534,0x101,0x40e3b8,0x40e378,
                       (int *)&stack0x00000514,(uint *)&stack0x00000510);
  iVar2 = DAT_0040e46c;
  sVar3 = (short)uVar4;
  if (sVar3 != 0) {
    if (sVar3 == -4) {
      FUN_00403fd0(in_stack_00000514);
    }
    return (int)sVar3;
  }
  uVar4 = FUN_00403880((int *)(&stack0x00000424 + in_stack_00000538 * 4),in_stack_00000530,0,
                       0x40e33c,0x40e300,(int *)&stack0x00000518,(uint *)&stack0x0000051c);
  sVar3 = (short)uVar4;
  if (sVar3 != 0) {
    if (sVar3 == -4) {
      FUN_00403fd0(in_stack_00000518);
    }
    FUN_00403fd0(in_stack_00000514);
    return (int)sVar3;
  }
  uVar4 = FUN_00404000(in_stack_00000514,in_stack_00000518,iVar1,iVar2);
  if ((short)uVar4 != 0) {
    return (int)(short)uVar4;
  }
  FUN_00403fd0(in_stack_00000514);
  FUN_00403fd0(in_stack_00000518);
  return 0;
}


