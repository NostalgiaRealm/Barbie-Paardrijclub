
/* ==== D3DHAL_CleanUp @ 52221010 ==== 
 * signature: undefined4 __stdcall D3DHAL_CleanUp(int param_1, undefined4 param_2)
 * body: 52221010-5222104f
 */

undefined4 D3DHAL_CleanUp(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x1010  3  D3DHAL_CleanUp */
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    local_4 = 0;
    local_8 = param_2;
    uVar1 = (**(code **)(param_1 + 0xc))(&local_8);
    return uVar1;
  }
  return 0x80004005;
}


