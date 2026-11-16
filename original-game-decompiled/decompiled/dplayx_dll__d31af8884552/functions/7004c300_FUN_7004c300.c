
/* ==== FUN_7004c300 @ 7004c300 ==== 
 * signature: undefined __cdecl FUN_7004c300(int param_1, uint param_2, short * param_3)
 * body: 7004c300-7004c362
 */

void __cdecl FUN_7004c300(int param_1,uint param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_700497e0(param_1,(int *)(param_1 + 0x1c),0,0,(undefined4 *)0x0,0,param_2,param_3);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_70049ae0(param_1,(int *)(param_1 + 0x68),0,(undefined4 *)0x0,0,0x28,0);
    if (-1 < iVar2) {
      FUN_70048ca0(*(int *)(param_1 + 4),*(uint *)(*(int *)(param_1 + 0x68) + 8),
                   *(uint *)(*(int *)(param_1 + 0x1c) + 8),0);
    }
  }
  return;
}


