
/* ==== FUN_00409b4e @ 00409b4e ==== 
 * signature: undefined __stdcall FUN_00409b4e(void)
 * body: 00409b4e-00409c06
 */

void FUN_00409b4e(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_004112ec == 0) {
    FUN_0040b8e4();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0040fd10; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0040fcec = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0040fd10;
  puVar6 = DAT_0040fd10;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_004097c0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004062df(DAT_0040fd10);
  DAT_0040fd10 = (uint *)0x0;
  *puVar3 = 0;
  DAT_004112e8 = 1;
  return;
}


