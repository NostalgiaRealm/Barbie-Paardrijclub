
/* ==== FUN_1028_106a @ 1028:106a ==== 
 * signature: undefined __cdecl16far FUN_1028_106a(void)
 * body: 1028:106a-1028:10a4;1028:10a6-1028:10ac
 */

undefined2 __cdecl16far FUN_1028_106a(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int extraout_DX;
  
  iVar1 = ISGDIOBJECT();
  if (iVar1 == 7) {
    GETSYSTEMPALETTEUSE(0x1070,param_1);
    iVar1 = extraout_DX;
    puVar2 = (undefined2 *)FUN_1028_0cc6(param_1,0x30);
    if (iVar1 != 0 || puVar2 != (undefined2 *)0x0) {
      return *puVar2;
    }
  }
  return 0;
}


