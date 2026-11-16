
/* ==== TObject.MethodName @ 00402d28 ==== 
 * signature: undefined __register TObject.MethodName(int param_1, int param_2, byte * param_3)
 * body: 00402d28-00402d63
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.MethodName
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.MethodName */

void TObject_MethodName(int param_1,int param_2,byte *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = 0;
  do {
    puVar1 = *(undefined2 **)(param_1 + -0x24);
    if (puVar1 != (undefined2 *)0x0) {
      iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),*puVar1);
      puVar3 = puVar1 + 1;
      do {
        if (param_2 == *(int *)(puVar3 + 1)) {
          iVar2 = (byte)puVar3[3] + 1;
          puVar3 = puVar3 + 3;
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = (byte)*puVar3;
            puVar3 = (ushort *)((int)puVar3 + 1);
            param_3 = param_3 + 1;
          }
          return;
        }
        puVar3 = (ushort *)((int)puVar3 + (uint)*puVar3);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  *param_3 = 0;
  return;
}


