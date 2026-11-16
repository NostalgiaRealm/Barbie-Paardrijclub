
/* ==== FUN_52221230 @ 52221230 ==== 
 * signature: undefined __cdecl FUN_52221230(int param_1)
 * body: 52221230-522212cb
 */

void __cdecl FUN_52221230(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  *puVar2 = 0;
  puVar2[0x55] = 0;
  puVar2[0x57] = 0;
  puVar2[0x56] = 0;
  puVar2[0x50] = 0;
  puVar2[0x53] = 0;
  puVar2[0x52] = 0;
  puVar2[0x51] = 0;
  puVar2[0x54] = 0;
  puVar2[0x7a] = 0;
  puVar2[0x7b] = 0;
  puVar2[0x7c] = 0;
  puVar2[0x7d] = 0;
  FUN_522212d0((int)(puVar2 + 0x3a));
  FUN_522212d0((int)(puVar2 + 1));
  FUN_522212d0((int)(puVar2 + 0x27));
  FUN_522212d0((int)(puVar2 + 0x14));
  puVar2 = puVar2 + 0x7e;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}


