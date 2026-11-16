
/* ==== FUN_00410dbc @ 00410dbc ==== 
 * signature: undefined __register FUN_00410dbc(void)
 * body: 00410dbc-00410ded
 */

void FUN_00410dbc(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0047b230[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(DAT_0047b230,iVar3);
      TObject_Free(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TObject_Free(DAT_0047b230);
  return;
}


