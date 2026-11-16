
/* ==== FUN_004099e0 @ 004099e0 ==== 
 * signature: undefined __fastcall FUN_004099e0(int param_1)
 * body: 004099e0-00409a1a
 */

void __fastcall FUN_004099e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041c440(*(void **)(param_1 + 0x14),4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xac);
    *(int *)(param_1 + 0x2c) = iVar1;
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(3,1);
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  return;
}


