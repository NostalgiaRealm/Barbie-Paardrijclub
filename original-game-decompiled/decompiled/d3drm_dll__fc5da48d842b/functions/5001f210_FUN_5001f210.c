
/* ==== FUN_5001f210 @ 5001f210 ==== 
 * signature: int __stdcall FUN_5001f210(int param_1, uint * param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 5001f210-5001f38e
 */

int FUN_5001f210(int param_1,uint *param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *local_c;
  int local_8;
  undefined4 *local_4;
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (*(int *)(local_8 + 0xa0) != 0) {
    return -0x7789fffb;
  }
  *(undefined4 *)(local_8 + 0xa0) = 1;
  *(undefined4 *)(local_8 + 0xe0) = param_5;
  *(undefined4 *)(local_8 + 0xe4) = param_6;
  uVar1 = FUN_50010e20((int *)&local_4,4);
  if (uVar1 != 0) {
    iVar2 = FUN_50013490();
    return iVar2;
  }
  *local_4 = &DAT_5004b470;
  if ((param_4 & 0x400) != 0) {
    FUN_50010e20((int *)&local_c,0x1c);
    if (local_c == (int *)0x0) {
      return -0x7789fcf1;
    }
    *local_c = param_1;
    local_c[1] = (int)param_2;
    local_c[2] = param_3;
    local_c[3] = (int)local_4;
    local_c[4] = param_4 | 0x80;
    local_c[5] = 0;
    local_c[6] = 0;
    *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
    __beginthread(FUN_5001f170,0,local_c);
    return 0;
  }
  FUN_5001c4c0(param_1);
  iVar2 = FUN_5001ee50(param_2,param_3,local_4,1,param_4 | 0x80,0x5001f030,0,0,0,0);
  FUN_5001c470();
  FUN_50010ea0((int)local_4);
  return iVar2;
}


