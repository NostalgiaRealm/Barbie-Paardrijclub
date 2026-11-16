
/* ==== FUN_5a0083c0 @ 5a0083c0 ==== 
 * signature: undefined4 __cdecl FUN_5a0083c0(int * param_1, LPCSTR param_2, undefined4 param_3)
 * body: 5a0083c0-5a008449
 */

undefined4 __cdecl FUN_5a0083c0(int *param_1,LPCSTR param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  puVar2 = FUN_5a001150(0x408);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    lstrcpyA((LPSTR)(puVar2 + 1),param_2);
    *puVar2 = param_3;
    if (iVar1 == 0) {
      puVar2[0x101] = 0;
    }
    else {
      puVar2[0x101] = iVar1;
    }
    *param_1 = (int)puVar2;
    uVar3 = 1;
  }
  return uVar3;
}


