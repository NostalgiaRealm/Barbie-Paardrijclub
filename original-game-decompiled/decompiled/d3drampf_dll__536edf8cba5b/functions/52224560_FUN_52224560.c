
/* ==== FUN_52224560 @ 52224560 ==== 
 * signature: int __cdecl FUN_52224560(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52224560-5222466e
 */

int __cdecl FUN_52224560(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  undefined4 *unaff_retaddr;
  undefined1 auStack_28 [4];
  undefined1 local_24 [36];
  
  if ((param_3[1] & 1) == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar1 = param_3[3];
    iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x174))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x178),0x2e,0,local_24);
    if (iVar2 == 0) {
      if (((param_3[1] & 2) != 0) && ((param_3[2] & 2) != 0)) {
        return -0x7ff8ffa9;
      }
      iVar2 = (*RLDDIMalloc)(auStack_28,0x10);
      if (iVar2 == 0) {
        iVar2 = MallocAligned((uint *)(unaff_ESI + 1),iVar1);
        if (iVar2 != 0) {
          (*RLDDIFree)(unaff_ESI);
          return iVar2;
        }
        *unaff_ESI = iVar1;
        *unaff_retaddr = unaff_ESI;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        piVar3 = (int *)(param_1 + 0x1b4);
        param_3[3] = 0;
        param_3[4] = 0;
        *param_3 = 0x14;
        param_3[3] = iVar1;
        param_3[2] = 1;
        param_3[1] = 3;
        unaff_ESI[3] = *piVar3;
        if (unaff_ESI[3] != 0) {
          *(int **)(*piVar3 + 8) = unaff_ESI + 3;
        }
        *piVar3 = (int)unaff_ESI;
        unaff_ESI[2] = (int)piVar3;
        return 0;
      }
    }
  }
  return iVar2;
}


