
/* ==== FUN_2bf70cea @ 2bf70cea ==== 
 * signature: undefined4 __stdcall FUN_2bf70cea(int param_1)
 * body: 2bf70cea-2bf70d23
 */

undefined4 FUN_2bf70cea(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_2bf74b55();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_2bf727cb(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}


