
/* ==== GetNextMipMap @ baab7780 ==== 
 * signature: undefined4 __cdecl GetNextMipMap(int param_1)
 * body: baab7780-baab77b4
 */

undefined4 __cdecl GetNextMipMap(int param_1)

{
  int iVar1;
  
                    /* 0x17780  12  GetNextMipMap */
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(uint *)(*(int *)(iVar1 + 8) + 0x20) & 0x401000) == 0x401000) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)(iVar1 + 0xc);
}


