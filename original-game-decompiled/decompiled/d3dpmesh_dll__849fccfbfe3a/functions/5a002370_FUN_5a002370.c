
/* ==== FUN_5a002370 @ 5a002370 ==== 
 * signature: undefined4 __stdcall FUN_5a002370(int param_1, byte * param_2)
 * body: 5a002370-5a002413
 */

undefined4 FUN_5a002370(int param_1,byte *param_2)

{
  int iVar1;
  
  if (param_2 == (byte *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    iVar1 = FUN_5a010380(param_2,(byte *)(param_1 + 0x3c),0x50);
    if (((iVar1 == 0) && (*(int *)(param_1 + 0x90) != 0)) && (*(int *)(param_1 + 0x8c) != 0)) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    else {
      FUN_5a002280(param_1);
      FID_conflict__memcpy((void *)(param_1 + 0x3c),param_2,0x50);
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
  }
  return 0;
}


