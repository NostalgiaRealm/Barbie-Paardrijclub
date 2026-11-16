
/* ==== FUN_00409eec @ 00409eec ==== 
 * signature: undefined __register FUN_00409eec(int param_1)
 * body: 00409eec-00409f4e
 */

void FUN_00409eec(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = *(undefined4 **)(param_1 + 8);
  while ((puVar1 != (undefined4 *)0x0 &&
         ((FUN_00409e64(param_1,(int)puVar1,(int *)&local_8,0), *(short *)(puVar1 + 4) != 0x8c ||
          (cVar2 = FUN_00409380(local_8), cVar2 == '\0'))))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00409f56;
  pcStack_1c = (code *)0x409f4e;
  FUN_00403178((int *)&local_8);
  return;
}


