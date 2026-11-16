
/* ==== FUN_00433670 @ 00433670 ==== 
 * signature: undefined __register FUN_00433670(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00433670-00433730
 */

void FUN_00433670(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_108 [256];
  undefined4 *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_11c = thunk_FUN_004030e8;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_00431380(param_2,(int *)&local_8);
  FUN_0040398c(local_108,local_8,0xff);
  iVar1 = FUN_004334a4(*(int *)(param_1 + 100),local_108);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)FUN_00402650(0x114);
    FUN_0040398c(puVar2,local_8,0xff);
    uVar3 = FUN_00430e9c((int)local_8);
    *(uint *)(puVar2 + 0x100) = uVar3;
    *(undefined4 *)(puVar2 + 0x104) = param_3;
    *(undefined4 *)(puVar2 + 0x108) = 0;
    *(undefined4 *)(puVar2 + 0x10c) = param_5;
    *(undefined4 *)(puVar2 + 0x110) = param_4;
    FUN_00431134(*(int *)(param_1 + 100),puVar2);
  }
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_00433738;
  pcStack_11c = (code *)0x433730;
  FUN_00403484((int *)&local_8);
  return;
}


