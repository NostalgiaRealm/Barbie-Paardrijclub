
/* ==== FUN_0040ce4a @ 0040ce4a ==== 
 * signature: undefined __register FUN_0040ce4a(int param_1)
 * body: 0040ce4a-0040ce4b
 */

void FUN_0040ce4a(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < 9) {
    if (iVar1 < 5) {
      iVar2 = 4;
    }
    else {
      iVar2 = 8;
    }
  }
  else {
    iVar2 = 0x10;
  }
  FUN_0040d080(param_1,iVar2 + iVar1);
  return;
}


