
/* ==== FUN_70055570 @ 70055570 ==== 
 * signature: int __cdecl FUN_70055570(int param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, uint param_6)
 * body: 70055570-70055645
 */

int __cdecl
FUN_70055570(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,uint param_6)

{
  uint uVar1;
  undefined4 *local_8;
  uint local_4;
  
  local_8 = (undefined4 *)0x0;
  uVar1 = FUN_700554b0(param_1,(int *)&local_8,&local_4,param_2,param_3,param_5,param_6);
  if (-1 < (int)uVar1) {
    if ((param_4 & 1) != 0) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
      LeaveCriticalSection(DAT_70067d18);
    }
    if ((local_4 < 4) || (*(int *)(*(int *)(param_1 + 0x40) + (int)local_8) != 0x79616c70)) {
      uVar1 = FUN_70054fb0(param_1,param_2,param_3,local_8,local_4,param_4);
    }
    else {
      uVar1 = FUN_70055400(param_1,param_2,param_3,(int)local_8,local_4,param_4);
    }
    if ((*(uint *)(param_1 + 0xc) & 1) != 0) {
      EnterCriticalSection(DAT_70067d18);
      uVar1 = FUN_700561b0(param_1);
    }
    FUN_70057c00(local_8);
  }
  return uVar1;
}


