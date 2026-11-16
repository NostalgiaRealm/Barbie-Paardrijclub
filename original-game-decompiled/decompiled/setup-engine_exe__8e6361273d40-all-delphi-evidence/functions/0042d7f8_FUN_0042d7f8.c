
/* ==== FUN_0042d7f8 @ 0042d7f8 ==== 
 * signature: undefined __register FUN_0042d7f8(int * param_1)
 * body: 0042d7f8-0042d8ea
 */

void FUN_0042d7f8(int *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  for (iVar5 = 1; iVar4 = FUN_004035f8(*param_1), iVar5 <= iVar4; iVar5 = iVar5 + 1) {
    cVar1 = *(char *)(*param_1 + -1 + iVar5);
    if (cVar1 == '%') {
      FUN_004037fc(*param_1,iVar5,3,(int *)&local_10);
      iVar4 = FUN_004035f8((int)local_10);
      if (iVar4 != 3) break;
      puVar2 = (undefined1 *)FUN_004037c8((int *)&local_10);
      *puVar2 = 0x24;
      local_8 = FUN_00402a20(local_10,&local_c);
      if (local_c != 0) break;
      FUN_0040383c(param_1,iVar5 + 1,2);
      iVar4 = FUN_004037c8(param_1);
      *(char *)(iVar4 + -1 + iVar5) = (char)local_8;
    }
    else if (cVar1 == '{') {
      iVar5 = FUN_0042d780(*param_1,iVar5);
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    }
    else {
      uVar3 = (uint)*(byte *)(*param_1 + -1 + iVar5);
      if (((byte)PTR_DAT_0047b788[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0) {
        iVar5 = iVar5 + 1;
      }
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0042d8f2;
  pcStack_24 = (code *)0x42d8ea;
  FUN_00403484((int *)&local_10);
  return;
}


