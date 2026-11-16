
/* ==== FUN_1008_012e @ 1008:012e ==== 
 * signature: undefined __cdecl16far FUN_1008_012e(void)
 * body: 1008:012e-1008:0192
 */

void __cdecl16far FUN_1008_012e(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int in_DX;
  int iVar4;
  
  iVar3 = FUN_1008_0688(param_1,param_2);
  if (in_DX != 0 || iVar3 != 0) {
    iVar4 = 0;
    puVar1 = (undefined1 *)*(undefined2 *)(iVar3 + 10);
    uVar2 = *(undefined2 *)(iVar3 + 0xc);
    iVar3 = LSTRLEN();
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar1 = *(undefined1 *)(iVar4 % 3);
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}


