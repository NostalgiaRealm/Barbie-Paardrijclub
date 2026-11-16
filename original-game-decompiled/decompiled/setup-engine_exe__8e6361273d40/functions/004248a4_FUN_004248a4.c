
/* ==== FUN_004248a4 @ 004248a4 ==== 
 * signature: undefined __register FUN_004248a4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004248a4-004248fb
 */

void FUN_004248a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x7e) == '\0') {
    if (*(HWND *)(param_1 + 0x20) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x20),0xb020,0,(LPARAM)&param_4);
    }
  }
  else {
    FUN_0040b93c(*(int **)(param_1 + 0x80));
    puVar1 = (undefined4 *)FUN_00402650(8);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    FUN_0040b8b8(*(int **)(param_1 + 0x80),puVar1);
  }
  return;
}


