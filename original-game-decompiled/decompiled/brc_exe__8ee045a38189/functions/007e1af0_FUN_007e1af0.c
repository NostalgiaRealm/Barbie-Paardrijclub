
/* ==== FUN_007e1af0 @ 007e1af0 ==== 
 * signature: undefined __stdcall FUN_007e1af0(void)
 * body: 007e1af0-007e1ba8
 */

void FUN_007e1af0(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_00862bc8 == 0) {
    FUN_007e60dd();
  }
  iVar5 = 0;
  for (puVar6 = DAT_00861550; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_008615a8 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_00861550;
  puVar6 = DAT_00861550;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_007e4c00((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_007df0ab(DAT_00861550);
  DAT_00861550 = (uint *)0x0;
  *puVar3 = 0;
  DAT_00862bc4 = 1;
  return;
}


