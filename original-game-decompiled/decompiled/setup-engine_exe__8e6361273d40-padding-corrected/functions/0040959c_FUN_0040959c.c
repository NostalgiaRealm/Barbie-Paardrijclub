
/* ==== FUN_0040959c @ 0040959c ==== 
 * signature: undefined __register FUN_0040959c(int * param_1)
 * body: 0040959c-0040967e
 */

void FUN_0040959c(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  UINT UVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffb8;
  code *pcStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int local_28;
  undefined1 local_24;
  int local_20;
  int local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_20 = 0;
  pcStack_3c = thunk_FUN_004030e8;
  pcStack_40 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_40;
  uVar1 = FUN_00409508(param_1);
  uVar1 = uVar1 & 0xff;
  iVar2 = uVar1 - 0xb;
  if (7 < uVar1 - 3) {
    if (iVar2 == 0) {
      if (param_1[5] == 0) {
        UVar3 = 0xffa5;
      }
      else {
        UVar3 = 0xffa6;
      }
      iVar2 = param_1[6];
      local_1c = param_1[3];
      local_18 = 5;
      FUN_00407170(UVar3,&local_20);
      local_14 = local_20;
      local_10 = 0xb;
      local_8 = 5;
      in_stack_ffffffb8 = 2;
      local_c = iVar2;
      FUN_004093a8(0x406b30,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff99,2,&local_1c);
      goto LAB_00409669;
    }
    iVar2 = uVar1 - 0x15;
    if (8 < uVar1 - 0xc) {
      local_28 = *param_1;
      local_24 = 0;
      in_stack_ffffffb8 = 0;
      iVar2 = FUN_004093a8(0x406c80,CONCAT31((int3)((uint)iVar2 >> 8),1),0xffac,0,&local_28);
      *(int **)(iVar2 + 0xc) = param_1;
      goto LAB_00409669;
    }
  }
  FUN_00409338(*(int *)(&DAT_0047b170 + uVar1 * 8),CONCAT31((int3)((uint)iVar2 >> 8),1),
               *(UINT *)(&DAT_0047b174 + uVar1 * 8));
LAB_00409669:
  *in_FS_OFFSET = in_stack_ffffffb8;
  pcStack_40 = FUN_00409686;
  FUN_00403484(&local_20);
  return;
}


