
/* ==== TObject.ClassName @ 0040286c ==== 
 * signature: undefined __register TObject.ClassName(int param_1, byte * param_2)
 * body: 0040286c-0040287c
 * note: Name source: TObject.ClassName
 */

/* Name source: TObject.ClassName */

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


