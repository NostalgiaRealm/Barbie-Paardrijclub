
/* ==== FUN_00456fb0 @ 00456fb0 ==== 
 * signature: HLOCAL __register FUN_00456fb0(undefined * param_1, BYTE * param_2, int param_3)
 * body: 00456fb0-00456fef
 */

HLOCAL FUN_00456fb0(undefined *param_1,BYTE *param_2,int param_3)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  HLOCAL pvVar2;
  undefined4 uVar3;
  
  lpFileName = FUN_004037bc(param_1);
  DVar1 = GetFileAttributesA(lpFileName);
  if (DVar1 == 0xffffffff) {
    pvVar2 = (HLOCAL)0x0;
  }
  else {
    if ((DVar1 & 0x10) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    pvVar2 = FUN_00456d28(1,param_1,param_2,uVar3,param_3);
  }
  return pvVar2;
}


