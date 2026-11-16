
/* ==== FUN_0043517c @ 0043517c ==== 
 * signature: undefined __register FUN_0043517c(VARIANTARG * param_1, ULONG param_2, undefined1 * param_3, undefined4 param_4, ULONG param_5, undefined2 param_6)
 * body: 0043517c-004351da;00435205-00435259
 */

void FUN_0043517c(VARIANTARG *param_1,ULONG param_2,undefined1 *param_3,undefined4 param_4,
                 ULONG param_5,undefined2 param_6)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(param_2 + 0xc) == '\r') {
      param_2 = (param_1->n1).decVal.Hi32;
      param_1 = *(VARIANTARG **)&param_1->n1;
      if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
        *param_3 = 0;
        return;
      }
    }
    switch(*(undefined1 *)(param_2 + 0xc)) {
    case 7:
      *(float *)&param_1->n1 = (float)(float10)CONCAT28(param_6,CONCAT44(param_5,param_4));
      break;
    case 8:
      *(double *)&param_1->n1 = (double)(float10)CONCAT28(param_6,CONCAT44(param_5,param_4));
      break;
    case 9:
      *(undefined4 *)&param_1->n1 = param_4;
      (param_1->n1).decVal.Hi32 = param_5;
      *(undefined2 *)((int)&param_1->n1 + 8) = param_6;
      break;
    default:
      *param_3 = 0;
      break;
    case 0x10:
      pcStack_1c = thunk_FUN_00402ef4;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_00404218(param_1);
      *in_FS_OFFSET = uStack_20;
      break;
    case 0x18:
      *(longlong *)&param_1->n1 =
           (longlong)ROUND((float10)CONCAT28(param_6,CONCAT44(param_5,param_4)) * (float10)10000.0);
    }
  }
  return;
}


