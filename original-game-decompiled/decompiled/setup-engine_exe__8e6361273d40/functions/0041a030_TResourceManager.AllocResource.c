
/* ==== TResourceManager.AllocResource @ 0041a030 ==== 
 * signature: undefined4 * __register TResourceManager.AllocResource(int param_1, byte * param_2)
 * body: 0041a030-0041a0a9
 * note: Independently verified entry; input bytes unchanged. Evidence: TResourceManager.AllocResource
 */

/* Independently verified entry; input bytes unchanged. Evidence: TResourceManager.AllocResource */

undefined4 * TResourceManager_AllocResource(int param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = FUN_00419fd8(param_2,(uint)*(ushort *)(param_1 + 8));
  for (puVar3 = *(undefined4 **)(param_1 + 4); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if ((short)uVar2 == *(short *)(puVar3 + 3)) {
      cVar1 = FUN_00419fec((char *)(puVar3 + 4),(char *)param_2,(uint)*(ushort *)(param_1 + 8));
      if (cVar1 != '\0') break;
    }
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00402650(*(ushort *)(param_1 + 8) + 0x10);
    *puVar3 = *(undefined4 *)(param_1 + 4);
    puVar3[1] = 0;
    puVar3[2] = *(undefined4 *)param_2;
    *(short *)(puVar3 + 3) = (short)uVar2;
    FUN_00402780((undefined4 *)param_2,puVar3 + 4,(uint)*(ushort *)(param_1 + 8));
    *(undefined4 **)(param_1 + 4) = puVar3;
  }
  puVar3[1] = puVar3[1] + 1;
  return puVar3;
}


