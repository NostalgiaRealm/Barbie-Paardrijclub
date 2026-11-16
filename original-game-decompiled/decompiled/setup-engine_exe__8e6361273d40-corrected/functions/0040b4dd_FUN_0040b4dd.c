
/* ==== FUN_0040b4dd @ 0040b4dd ==== 
 * signature: undefined __register FUN_0040b4dd(undefined * param_1, undefined4 * param_2)
 * body: 0040b4dd-0040b4df
 */

void FUN_0040b4dd(undefined *param_1,undefined4 *param_2)

{
  LPCSTR lpName;
  HRSRC hResData;
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  LPCSTR lpType;
  
  lpType = (LPCSTR)0xa;
  lpName = FUN_004037bc(param_1);
  hResData = FindResourceA(DAT_0047e014,lpName,lpType);
  if (hResData != (HRSRC)0x0) {
    FreeResource(hResData);
    piVar1 = (int *)FUN_0040d610(0x40aed0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),DAT_0047e014,
                                 (LPCSTR)0xa,param_1);
    uVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe4;
    uVar2 = FUN_0040d268(piVar1,(int *)*param_2);
    *param_2 = uVar2;
    *in_FS_OFFSET = uVar3;
    TObject_Free(piVar1);
    return;
  }
  return;
}


