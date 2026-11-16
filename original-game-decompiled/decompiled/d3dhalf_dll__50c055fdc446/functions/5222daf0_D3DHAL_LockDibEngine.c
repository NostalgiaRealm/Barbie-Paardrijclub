
/* ==== D3DHAL_LockDibEngine @ 5222daf0 ==== 
 * signature: uint __cdecl D3DHAL_LockDibEngine(int param_1)
 * body: 5222daf0-5222db31
 */

uint __cdecl D3DHAL_LockDibEngine(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
                    /* 0xdaf0  4  D3DHAL_LockDibEngine */
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x24) + 0x45c);
  uVar1 = *puVar2;
  *puVar2 = *puVar2 | 0x10;
  return ((uVar1 >> 4 & 1) == 0) - 1 & 0x887601ae;
}


