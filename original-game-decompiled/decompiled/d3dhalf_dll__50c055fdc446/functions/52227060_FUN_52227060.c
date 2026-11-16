
/* ==== FUN_52227060 @ 52227060 ==== 
 * signature: undefined __cdecl FUN_52227060(int param_1)
 * body: 52227060-522270dc
 */

void __cdecl FUN_52227060(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (*(int *)(iVar1 + 0x21c) != 0) {
    (*RLDDIFree)(*(int *)(iVar1 + 0x21c));
  }
  iVar3 = *(int *)(iVar1 + 0x6294);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    (*RLDDIFree)(iVar3);
    iVar3 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x629c);
  while (iVar3 != 0) {
    puVar4 = *(undefined4 **)(iVar1 + 0x629c);
    if ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar4[1] = *puVar4;
    }
    *(undefined4 *)*puVar4 = puVar4[1];
    puVar4[1] = 0;
    *puVar4 = 0;
    (*RLDDIFree)(puVar4);
    iVar3 = *(int *)(iVar1 + 0x629c);
  }
  return;
}


