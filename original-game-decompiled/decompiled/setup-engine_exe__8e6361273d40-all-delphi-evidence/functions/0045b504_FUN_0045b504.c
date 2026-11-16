
/* ==== FUN_0045b504 @ 0045b504 ==== 
 * signature: undefined __register FUN_0045b504(int param_1, int * param_2)
 * body: 0045b504-0045b58c
 */

void FUN_0045b504(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  FUN_00403484(param_2);
  iVar1 = FUN_004035f8(local_8);
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      if (*(char *)(local_8 + -1 + iVar2) != ' ') {
        if (*param_2 != 0) {
          FUN_00403600(param_2,(undefined4 *)(DelphiKnownData_0045b59c + 8));
        }
        FUN_00403594((int *)&local_c,
                     CONCAT31((int3)((uint)local_8 >> 8),*(undefined1 *)(local_8 + -1 + iVar2)));
        FUN_00403600(param_2,local_c);
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045b594;
  pcStack_20 = (code *)0x45b58c;
  FUN_00403484((int *)&local_c);
  return;
}


