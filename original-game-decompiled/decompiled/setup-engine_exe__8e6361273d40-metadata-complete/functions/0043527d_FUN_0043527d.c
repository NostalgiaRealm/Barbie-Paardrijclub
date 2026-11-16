
/* ==== FUN_0043527d @ 0043527d ==== 
 * signature: undefined __register FUN_0043527d(int param_1, ULONG param_2, undefined1 * param_3, int param_4)
 * body: 0043527d-0043527f
 */

void FUN_0043527d(int param_1,ULONG param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  VARIANTARG *pVVar2;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  pVVar2 = (VARIANTARG *)
           CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  puStack_18 = &stack0xfffffffc;
  if ((pVVar2 == (VARIANTARG *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(param_2 + 0xc) == '\r') {
      param_2 = (pVVar2->n1).decVal.Hi32;
      pVVar2 = *(VARIANTARG **)&pVVar2->n1;
      if ((pVVar2 == (VARIANTARG *)0x0) || (param_2 == 0)) {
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
      *(undefined1 *)&pVVar2->n1 = uVar1;
      break;
    case 2:
      *(undefined1 *)&pVVar2->n1 = uVar1;
      break;
    case 3:
      (pVVar2->n1).n2.vt = (VARTYPE)param_4;
      break;
    case 4:
      (pVVar2->n1).n2.vt = (VARTYPE)param_4;
      break;
    case 5:
    case 0x15:
      *(int *)&pVVar2->n1 = param_4;
      break;
    case 6:
      *(int *)&pVVar2->n1 = param_4;
      break;
    case 7:
      *(float *)&pVVar2->n1 = (float)param_4;
      break;
    case 8:
      *(double *)&pVVar2->n1 = (double)param_4;
      break;
    case 9:
      *(float10 *)&pVVar2->n1 = (float10)param_4;
      break;
    case 0x10:
      pcStack_1c = thunk_FUN_00402ef4;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_004041e0(pVVar2,param_4);
      *in_FS_OFFSET = uStack_20;
      break;
    case 0x12:
      *(undefined1 *)&pVVar2->n1 = uVar1;
      break;
    case 0x18:
      *(longlong *)&pVVar2->n1 = (longlong)ROUND((float)param_4 * 10000.0);
    }
  }
  return;
}


