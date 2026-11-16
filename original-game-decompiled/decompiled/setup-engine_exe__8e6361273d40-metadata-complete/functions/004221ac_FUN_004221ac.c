
/* ==== FUN_004221ac @ 004221ac ==== 
 * signature: undefined __register FUN_004221ac(int param_1, undefined4 param_2)
 * body: 004221ac-004221fb
 */

void FUN_004221ac(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  if ((*(char *)(param_1 + 0x115) != '\0') && (*(int *)(param_1 + 0x108) != 0)) {
    FUN_00415714(*(int **)(param_1 + 0x108),0xb004,0,param_2);
  }
  if (*(char *)(param_1 + 0x116) == '\x02') {
    pvVar1 = FUN_004213cc(param_1);
    if (pvVar1 != (HANDLE)0x0) {
      pvVar1 = FUN_004213cc(param_1);
      FUN_004221ac((int)pvVar1,param_2);
    }
  }
  return;
}


