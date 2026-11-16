
/* ==== FUN_beb0b300 @ beb0b300 ==== 
 * signature: undefined __fastcall FUN_beb0b300(int * param_1)
 * body: beb0b300-beb0b32f
 */

void __fastcall FUN_beb0b300(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < *param_1) {
    iVar1 = iVar2 * 8;
    do {
      iVar1 = iVar1 + 8;
      iVar2 = iVar2 + 1;
      FUN_beb0b330(*(HANDLE *)(param_1[2] + -4 + iVar1));
    } while (iVar2 < *param_1);
  }
  return;
}


