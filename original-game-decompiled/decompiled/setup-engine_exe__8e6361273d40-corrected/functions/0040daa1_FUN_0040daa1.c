
/* ==== FUN_0040daa1 @ 0040daa1 ==== 
 * signature: undefined __register FUN_0040daa1(int param_1, char * param_2)
 * body: 0040daa1-0040daa3
 */

void FUN_0040daa1(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0047e568[2] + -1;
  if (-1 < iVar3) {
    do {
      piVar1 = (int *)FUN_0040b954(DAT_0047e568,iVar3);
      if ((param_1 == 0) || (param_1 == piVar1[2])) {
        if (param_2 != (char *)0x0) {
          iVar2 = FUN_00406e10(param_2,(char *)piVar1[4]);
          if (iVar2 != 0) goto LAB_0040daf6;
        }
        FUN_0040b8f8(DAT_0047e568,iVar3);
        TObject_Free(piVar1);
      }
LAB_0040daf6:
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return;
}


