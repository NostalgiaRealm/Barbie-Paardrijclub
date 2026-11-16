
/* ==== D3DHAL_UnlockDibEngine @ 5222db40 ==== 
 * signature: undefined __cdecl D3DHAL_UnlockDibEngine(int param_1)
 * body: 5222db40-5222db5e
 */

void __cdecl D3DHAL_UnlockDibEngine(int param_1)

{
                    /* 0xdb40  6  D3DHAL_UnlockDibEngine */
  **(ushort **)(*(int *)(param_1 + 0x24) + 0x45c) =
       **(ushort **)(*(int *)(param_1 + 0x24) + 0x45c) & 0xffef;
  return;
}


