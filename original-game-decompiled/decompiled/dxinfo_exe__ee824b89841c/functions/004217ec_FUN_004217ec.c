
/* ==== FUN_004217ec @ 004217ec ==== 
 * signature: undefined4 __stdcall FUN_004217ec(int param_1)
 * body: 004217ec-00421844
 */

undefined4 FUN_004217ec(int param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    pAVar1 = AfxGetModuleState();
    iVar2 = 1;
    if (((byte)pAVar1[0x18] & 8) == 0) {
      iVar2 = AfxEndDeferRegisterClass(8);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxFrameOrView42s";
  }
  if ((DAT_00440104 != 0) && ((*(uint *)(param_1 + 0x20) & 0x800000) != 0)) {
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) | 2;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xff7fffff;
  }
  return 1;
}


