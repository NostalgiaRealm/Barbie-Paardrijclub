
/* ==== FUN_1020_0884 @ 1020:0884 ==== 
 * signature: undefined __cdecl16far FUN_1020_0884(void)
 * body: 1020:0884-1020:08c5
 */

void __cdecl16far FUN_1020_0884(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (param_1 < 0x23) {
    iVar1 = param_1 * 8 + 0x786;
    uVar5 = 0x1060;
    uVar4 = 0x1060;
    uVar2 = GETMODULEHANDLE(unaff_CS,0x34);
    uVar3 = GETPROCADDRESS(0x1070,param_1,0);
    FUN_1020_0764(0x3c,0x1060,param_1,0,uVar3,uVar2,uVar4,iVar1,uVar5,param_2);
  }
  return;
}


