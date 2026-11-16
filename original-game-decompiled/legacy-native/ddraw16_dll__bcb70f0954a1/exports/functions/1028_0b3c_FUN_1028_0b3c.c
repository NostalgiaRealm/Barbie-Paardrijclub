
/* ==== FUN_1028_0b3c @ 1028:0b3c ==== 
 * signature: undefined __cdecl16far FUN_1028_0b3c(void)
 * body: 1028:0b3c-1028:0be6
 */

void __cdecl16far FUN_1028_0b3c(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  ulong uVar3;
  
  uVar2 = param_1;
  uVar1 = SETHOOKFLAGS(unaff_CS,2);
  uVar2 = GETSTOCKOBJECT(0x1070,4,param_1,param_1,uVar2);
  uVar2 = SELECTOBJECT(0x1070,uVar2);
  SELECTOBJECT(0x1070,uVar2);
  uVar2 = GETSTOCKOBJECT(0x1070,7,param_1,param_1);
  uVar2 = SELECTOBJECT(0x1070,uVar2);
  SELECTOBJECT(0x1070,uVar2);
  uVar2 = GETSTOCKOBJECT(0x1070,0xf,param_1,param_1);
  uVar2 = GDISELECTPALETTE(0x1070,1,uVar2);
  GDISELECTPALETTE(0x1070,1,uVar2);
  uVar3 = GETTEXTCOLOR(0x1070,param_1,param_1);
  SETTEXTCOLOR(0x1070,uVar3 ^ 0xffffff);
  uVar2 = param_1;
  SETTEXTCOLOR(0x1070,uVar3);
  uVar3 = GETBKCOLOR(0x1070,param_1,param_1,uVar2);
  SETBKCOLOR(0x1070,uVar3 ^ 0xffffff);
  SETBKCOLOR(0x1070,uVar3);
  SETHOOKFLAGS(0x1070,uVar1);
  return;
}


