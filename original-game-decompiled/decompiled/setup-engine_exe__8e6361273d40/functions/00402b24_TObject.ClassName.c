
/* ==== TObject.ClassName @ 00402b24 ==== 
 * signature: undefined __register TObject.ClassName(int param_1, byte * param_2)
 * body: 00402b24-00402b34
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.ClassName
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.ClassName */

void TObject_ClassName(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + -0x1c);
  for (iVar1 = **(byte **)(param_1 + -0x1c) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


