
/* ==== FUN_0040be78 @ 0040be78 ==== 
 * signature: undefined __register FUN_0040be78(int * param_1)
 * body: 0040be78-0040bed1;0040bed9-0040bedc
 */

void FUN_0040be78(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (0 < *(int *)(param_1[2] + 8)) {
    puStack_10 = (undefined1 *)0x40be94;
    FUN_0040be64((int)param_1);
    pcStack_14 = thunk_FUN_004030e8;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    while (0 < (int)((undefined4 *)param_1[2])[2]) {
      piVar1 = (int *)FUN_0040ba10((undefined4 *)param_1[2]);
      TObject_Free(piVar1);
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40bed9;
    pcStack_14 = (code *)0x40bed1;
    FUN_0040bee0(param_1);
    return;
  }
  return;
}


