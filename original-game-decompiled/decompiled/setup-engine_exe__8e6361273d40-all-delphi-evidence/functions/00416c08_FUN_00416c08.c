
/* ==== FUN_00416c08 @ 00416c08 ==== 
 * signature: undefined __register FUN_00416c08(int * param_1)
 * body: 00416c08-00416cda
 */

void FUN_00416c08(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (((*(char *)((int)param_1 + 0x37) == '\0') &&
      (((*(byte *)(param_1 + 7) & 0x10) == 0 || ((*(byte *)((int)param_1 + 0x35) & 4) != 0)))) ||
     ((*(byte *)((int)param_1 + 0x36) & 8) != 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != '\0') {
    if (param_1[0x30] == 0) {
      puStack_1c = (undefined1 *)0x416c5b;
      (**(code **)(*param_1 + 0x58))();
    }
    if ((param_1[0x2d] != 0) && (iVar3 = *(int *)(param_1[0x2d] + 8), -1 < iVar3 + -1)) {
      iVar4 = 0;
      do {
        puStack_1c = (undefined1 *)0x416c83;
        piVar2 = (int *)FUN_0040b954((undefined4 *)param_1[0x2d],iVar4);
        puStack_1c = (undefined1 *)0x416c88;
        FUN_00416c08(piVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if ((param_1[0x30] != 0) && (*(char *)((int)param_1 + 199) != cVar1)) {
    *(char *)((int)param_1 + 199) = cVar1;
    pcStack_20 = thunk_FUN_00402ef4;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_00415714(param_1,0xb019,0,0);
    *in_FS_OFFSET = uStack_24;
    FUN_00416cf8();
    return;
  }
  return;
}


