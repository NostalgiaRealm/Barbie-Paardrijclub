
/* ==== FUN_00424d00 @ 00424d00 ==== 
 * signature: undefined __register FUN_00424d00(int param_1)
 * body: 00424d00-00424e18
 */

void FUN_00424d00(int param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  char *local_18;
  uint *local_14;
  char local_d;
  tagPOINT local_c;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  local_18 = (char *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  GetCursorPos(&local_c);
  piVar1 = FUN_00414600(&local_c,'\x01');
  if ((piVar1 != (int *)0x0) && ((*(byte *)(piVar1 + 7) & 0x10) != 0)) {
    piVar1 = (int *)0x0;
  }
  pvVar2 = FUN_00413e88();
  if (piVar1 != *(int **)(param_1 + 0x2c)) {
    if (((*(int *)(param_1 + 0x2c) != 0) && (pvVar2 == (HANDLE)0x0)) ||
       ((pvVar2 != (HANDLE)0x0 && (pvVar2 == *(HANDLE *)(param_1 + 0x2c))))) {
      FUN_00415714(*(int **)(param_1 + 0x2c),0xb014,0,0);
    }
    *(int **)(param_1 + 0x2c) = piVar1;
    if (((*(int *)(param_1 + 0x2c) != 0) && (pvVar2 == (HANDLE)0x0)) ||
       ((pvVar2 != (HANDLE)0x0 && (pvVar2 == *(HANDLE *)(param_1 + 0x2c))))) {
      FUN_00415714(*(int **)(param_1 + 0x2c),0xb013,0,0);
    }
  }
  if ((*(char *)(param_1 + 100) != '\0') &&
     ((*(int *)(param_1 + 0x2c) == 0 || (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x60))))) {
    FUN_00425078(param_1);
  }
  FUN_00423838((int)piVar1,(int *)&local_18);
  FUN_00413e44(local_18,(int *)&local_14);
  FUN_00424eb4(DAT_0047e624,local_14);
  local_d = '\x01';
  if (*(short *)(param_1 + 0xae) != 0) {
    (**(code **)(param_1 + 0xac))(*(undefined4 *)(param_1 + 0xb0),param_1,&local_d);
  }
  if (local_d != '\0') {
    WaitMessage();
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00424e20;
  pcStack_2c = (code *)0x424e18;
  FUN_004034a4((int *)&local_18,2);
  return;
}


