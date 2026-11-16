
/* ==== FUN_00408a58 @ 00408a58 ==== 
 * signature: undefined __stdcall FUN_00408a58(void)
 * body: 00408a58-00408b10
 */

void FUN_00408a58(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0040f748 == 0) {
    FUN_00407ba4();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0040f1f0; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0040f228 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00407296(9);
  }
  cVar1 = (char)*DAT_0040f1f0;
  puVar6 = DAT_0040f1f0;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        FUN_00407296(9);
      }
      FUN_0040ad10((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_00409448(DAT_0040f1f0);
  DAT_0040f1f0 = (uint *)0x0;
  *puVar3 = 0;
  DAT_0040f744 = 1;
  return;
}


