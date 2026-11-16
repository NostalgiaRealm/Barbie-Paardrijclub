
/* ==== FUN_7005e050 @ 7005e050 ==== 
 * signature: uint __cdecl FUN_7005e050(int param_1, undefined4 * param_2, int param_3, undefined4 * param_4, uint param_5, uint param_6, int param_7, undefined4 param_8)
 * body: 7005e050-7005e184
 */

uint __cdecl
FUN_7005e050(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,uint param_5,
            uint param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 *local_c;
  undefined4 local_8;
  uint local_4;
  
  local_c = (undefined4 *)0x0;
  EnterCriticalSection(DAT_70067d18);
  if ((param_6 & 8) == 0) {
    uVar1 = FUN_700510f0(*(int *)(param_1 + 0x20),&local_4);
    if ((int)uVar1 < 0) goto LAB_7005e16f;
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar1 = FUN_70062710(param_1,&local_8,0,0,(undefined4 *)0x0,0,1,0);
      if ((int)uVar1 < 0) goto LAB_7005e16f;
      *(undefined4 *)(param_1 + 0x30) = local_8;
    }
  }
  uVar1 = FUN_70049ae0(*(int *)(param_1 + 0x20),(int *)&local_c,param_3,param_4,param_5,param_6,
                       param_8);
  if (-1 < (int)uVar1) {
    if ((param_6 & 8) == 0) {
      local_c[2] = local_4;
      local_c[0xd] = *(undefined4 *)(param_1 + 0x30);
      uVar1 = FUN_700515a0(*(int *)(param_1 + 0x20),(int)local_c,local_c + 2,1);
      if ((int)uVar1 < 0) goto LAB_7005e16f;
    }
    uVar1 = FUN_700625c0(param_1,param_7,local_c[2]);
    if ((int)uVar1 < 0) {
      FUN_7004acc0(*(int *)(param_1 + 0x20),local_c,0);
    }
    else {
      *param_2 = local_c[2];
    }
  }
LAB_7005e16f:
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


