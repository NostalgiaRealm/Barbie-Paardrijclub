
/* ==== FUN_0047e6f0 @ 0047e6f0 ==== 
 * signature: int __stdcall FUN_0047e6f0(void)
 * body: 0047e6f0-0047e71b
 */

int FUN_0047e6f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  puVar1 = FUN_0047ed90();
  piVar4 = *(int **)puVar1[1];
  if (piVar4 != (int *)puVar1[1]) {
    do {
      iVar2 = (**(code **)(*(int *)piVar4[2] + 0x38))();
      piVar4 = (int *)*piVar4;
      iVar3 = iVar3 + iVar2;
    } while (piVar4 != (int *)puVar1[1]);
  }
  return iVar3;
}


