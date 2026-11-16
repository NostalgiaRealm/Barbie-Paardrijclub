
/* ==== FUN_004622ba @ 004622ba ==== 
 * signature: undefined __register FUN_004622ba(undefined * param_1, int param_2)
 * body: 004622ba-004622bb
 */

void FUN_004622ba(undefined *param_1,int param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != -1) {
    lpFileName = FUN_004037bc(param_1);
    DVar1 = GetFileAttributesA(lpFileName);
    if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) == 0)) {
      piVar2 = (int *)FUN_0040b954(DAT_0047f0cc,param_2);
      iVar3 = FUN_004035f8(*piVar2);
      FUN_00456fb0(param_1,(BYTE *)*piVar2,iVar3 / 0x14);
    }
  }
  return;
}


