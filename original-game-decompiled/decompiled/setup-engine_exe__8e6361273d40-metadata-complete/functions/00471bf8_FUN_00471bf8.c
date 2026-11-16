
/* ==== FUN_00471bf8 @ 00471bf8 ==== 
 * signature: undefined __register FUN_00471bf8(void)
 * body: 00471bf8-00471c4a
 */

void FUN_00471bf8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  
  iVar1 = DAT_0047ee8c[0xa3];
  iVar2 = FUN_00416720(iVar1);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      piVar3 = (int *)FUN_004166f0(iVar1,iVar2);
      if (piVar3 == (int *)DAT_0047ee8c[0x42]) {
        TForm_set_ActiveControl(DAT_0047ee8c,(int *)0x0,extraout_ECX);
      }
      TObject_Free(piVar3);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


