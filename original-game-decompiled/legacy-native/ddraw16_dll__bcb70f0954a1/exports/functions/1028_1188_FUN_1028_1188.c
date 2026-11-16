
/* ==== FUN_1028_1188 @ 1028:1188 ==== 
 * signature: undefined __cdecl16far FUN_1028_1188(void)
 * body: 1028:1188-1028:120b
 */

bool __cdecl16far FUN_1028_1188(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  
  iVar1 = ISGDIOBJECT();
  if ((iVar1 == 7) && (uVar2 = FUN_1028_0d18(param_1,0xe), (uVar2 & 2) != 0)) {
    uVar3 = FUN_1028_0d18(param_1,0x1e);
    iVar1 = ISGDIOBJECT(0x1070,uVar3);
    if (iVar1 == 5) {
      uVar3 = FUN_1028_0d18(param_1,0x32);
      piVar4 = (int *)FUN_1028_0d18(param_1,0x30);
      iVar1 = ISBADREADPTR(0x1070,0x30,piVar4);
      if (iVar1 == 0) {
        return *piVar4 == 0x5250;
      }
    }
  }
  return false;
}


