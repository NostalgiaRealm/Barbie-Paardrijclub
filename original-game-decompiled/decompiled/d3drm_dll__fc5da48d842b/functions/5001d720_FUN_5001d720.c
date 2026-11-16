
/* ==== FUN_5001d720 @ 5001d720 ==== 
 * signature: undefined4 __cdecl FUN_5001d720(int * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 5001d720-5001d77b
 */

undefined4 __cdecl FUN_5001d720(int *param_1,undefined4 param_2,LPCSTR param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = lstrlenA(param_3);
  puVar2 = (undefined4 *)FUN_50020d60(iVar1 + 0x11);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = FUN_50013490();
    return uVar3;
  }
  puVar2[1] = param_2;
  *puVar2 = puVar2 + 4;
  lstrcpyA((LPSTR)(puVar2 + 4),param_3);
  iVar1 = *param_1;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    *(undefined4 **)(*param_1 + 8) = puVar2 + 3;
  }
  *param_1 = (int)puVar2;
  puVar2[2] = param_1;
  return 0;
}


