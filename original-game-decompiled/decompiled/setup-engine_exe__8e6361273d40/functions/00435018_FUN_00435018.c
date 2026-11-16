
/* ==== FUN_00435018 @ 00435018 ==== 
 * signature: undefined __register FUN_00435018(VARIANTARG * param_1, ULONG param_2, undefined1 * param_3, int param_4)
 * body: 00435018-0043506d;004350d2-00435154
 */

void FUN_00435018(VARIANTARG *param_1,ULONG param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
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
    uVar1 = (undefined1)param_4;
    switch(*(undefined1 *)(param_2 + 0xc)) {
    default:
      *param_3 = 0;
      break;
    case 1:
      *(undefined1 *)&param_1->n1 = uVar1;
      break;
    case 2:
      *(undefined1 *)&param_1->n1 = uVar1;
      break;
    case 3:
      (param_1->n1).n2.vt = (VARTYPE)param_4;
      break;
    case 4:
      (param_1->n1).n2.vt = (VARTYPE)param_4;
      break;
    case 5:
    case 0x15:
      *(int *)&param_1->n1 = param_4;
      break;
    case 6:
      *(int *)&param_1->n1 = param_4;
      break;
    case 7:
      *(float *)&param_1->n1 = (float)param_4;
      break;
    case 8:
      *(double *)&param_1->n1 = (double)param_4;
      break;
    case 9:
      *(float10 *)&param_1->n1 = (float10)param_4;
      break;
    case 0x10:
      pcStack_1c = thunk_FUN_00402ef4;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_004041e0(param_1,param_4);
      *in_FS_OFFSET = uStack_20;
      break;
    case 0x12:
      *(undefined1 *)&param_1->n1 = uVar1;
      break;
    case 0x18:
      *(longlong *)&param_1->n1 = (longlong)ROUND((float)param_4 * 10000.0);
    }
  }
  return;
}


