
/* ==== FUN_50015110 @ 50015110 ==== 
 * signature: undefined __cdecl FUN_50015110(int param_1)
 * body: 50015110-5001514d
 */

void __cdecl FUN_50015110(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != DAT_5004e660; param_1 = *(int *)(param_1 + 0x94)) {
    if (*(char *)(param_1 + 0xa8) != '\0') {
      iVar1 = param_1;
    }
  }
  if (iVar1 != 0) {
    FUN_50014d30(iVar1);
  }
  return;
}


