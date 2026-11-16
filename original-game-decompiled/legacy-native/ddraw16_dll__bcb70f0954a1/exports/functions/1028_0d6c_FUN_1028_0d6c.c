
/* ==== FUN_1028_0d6c @ 1028:0d6c ==== 
 * signature: undefined __cdecl16far FUN_1028_0d6c(void)
 * body: 1028:0d6c-1028:0dd8
 */

void __cdecl16far FUN_1028_0d6c(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  iVar1 = ISGDIOBJECT();
  iVar2 = FUN_1028_0d18(param_1,0);
  if (iVar2 != 0) {
    if (iVar1 == 2) {
      uVar4 = 1;
      uVar3 = CREATESOLIDBRUSH(0x1070,0x101);
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      uVar4 = 0;
      uVar3 = CREATEPEN(0x1070,0x101,1,0);
    }
    uVar4 = FUN_1028_0d18(param_1,0,uVar4);
    FUN_1028_0d3e(uVar3,0,uVar4);
    FUN_1028_0d3e(param_1,0,0);
    DELETEOBJECT(0x1070,uVar3);
  }
  return;
}


