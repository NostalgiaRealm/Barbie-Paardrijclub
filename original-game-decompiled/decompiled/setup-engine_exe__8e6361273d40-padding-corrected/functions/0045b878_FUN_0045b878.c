
/* ==== FUN_0045b878 @ 0045b878 ==== 
 * signature: undefined __register FUN_0045b878(int param_1, int param_2, char param_3, uint * param_4)
 * body: 0045b878-0045b9a4
 */

void FUN_0045b878(int param_1,int param_2,char param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int local_20;
  uint *local_1c;
  uint local_18 [2];
  undefined8 local_10;
  char local_5;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_1c = (uint *)0x0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_5 = param_3;
  iVar2 = FUN_0044aecc(*(int *)(param_1 + 0x240),param_2);
  local_18[1] = 0;
  local_18[0] = 0;
  if (local_5 != '\0') {
    FUN_0044ab94(*(int *)(param_1 + 0x240),param_2,local_18,FUN_0045b878,param_1);
  }
  local_10._0_4_ = *(uint *)(iVar2 + 0x36);
  local_10._4_4_ = *(int *)(iVar2 + 0x3a);
  FUN_00430d1c((uint *)&local_10,local_18);
  bVar1 = FUN_0044ae3c(*(int *)(param_1 + 0x240),param_2);
  if (bVar1) {
    FUN_00430d1c(param_4,(uint *)&local_10);
  }
  if (((uint)local_10 == 0) && (local_10._4_4_ == 0)) {
    FUN_0044bd74(*(int **)(param_1 + 0x240),param_2,(uint *)0x0);
  }
  else if ((*(int *)(param_1 + 0x2dc) == 0) && (*(int *)(param_1 + 0x2d8) < 0x100000)) {
    FUN_0045b290(&local_10,&local_20);
    FUN_00454a58(0x18,local_20,(int *)&local_1c);
    FUN_0044bd74(*(int **)(param_1 + 0x240),param_2,local_1c);
  }
  else {
    FUN_0045b308(&local_10,&local_20);
    FUN_00454a58(0x19,local_20,(int *)&local_1c);
    FUN_0044bd74(*(int **)(param_1 + 0x240),param_2,local_1c);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0045b9ac;
  pcStack_34 = (code *)0x45b9a4;
  FUN_004034a4(&local_20,2);
  return;
}


