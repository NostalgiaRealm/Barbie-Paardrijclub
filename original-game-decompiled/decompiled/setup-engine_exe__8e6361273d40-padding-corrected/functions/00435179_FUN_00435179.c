
/* ==== FUN_00435179 @ 00435179 ==== 
 * signature: undefined __register FUN_00435179(int param_1, ULONG param_2, undefined1 * param_3, undefined4 param_4, ULONG param_5, undefined2 param_6)
 * body: 00435179-0043517b
 */

void FUN_00435179(int param_1,ULONG param_2,undefined1 *param_3,undefined4 param_4,ULONG param_5,
                 undefined2 param_6)

{
  VARIANTARG *pVVar1;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  pVVar1 = (VARIANTARG *)
           CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  puStack_18 = &stack0xfffffffc;
  if ((pVVar1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(param_2 + 0xc) == '\r') {
      param_2 = (pVVar1->n1).decVal.Hi32;
      pVVar1 = *(VARIANTARG **)&pVVar1->n1;
      if ((pVVar1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
        *param_3 = 0;
        return;
      }
    }
    switch(*(undefined1 *)(param_2 + 0xc)) {
    case 7:
      *(float *)&pVVar1->n1 = (float)(float10)CONCAT28(param_6,CONCAT44(param_5,param_4));
      break;
    case 8:
      *(double *)&pVVar1->n1 = (double)(float10)CONCAT28(param_6,CONCAT44(param_5,param_4));
      break;
    case 9:
      *(undefined4 *)&pVVar1->n1 = param_4;
      (pVVar1->n1).decVal.Hi32 = param_5;
      *(undefined2 *)((int)&pVVar1->n1 + 8) = param_6;
      break;
    default:
      *param_3 = 0;
      break;
    case 0x10:
      pcStack_1c = thunk_FUN_00402ef4;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_00404218(pVVar1);
      *in_FS_OFFSET = uStack_20;
      break;
    case 0x18:
      *(longlong *)&pVVar1->n1 =
           (longlong)ROUND((float10)CONCAT28(param_6,CONCAT44(param_5,param_4)) * (float10)10000.0);
    }
  }
  return;
}


