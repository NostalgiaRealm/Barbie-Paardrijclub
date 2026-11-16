
/* ==== FUN_2bfa17d0 @ 2bfa17d0 ==== 
 * signature: undefined4 __stdcall FUN_2bfa17d0(void * param_1)
 * body: 2bfa17d0-2bfa18bc
 */

undefined4 FUN_2bfa17d0(void *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_retaddr;
  int *local_8;
  int *piStack_4;
  
  piVar4 = (int *)0x0;
  iVar1 = FUN_2bfa18c0(param_1,(int *)&DAT_2bfad3d0,(undefined4 *)((int)param_1 + 4));
  if (iVar1 != 0) {
    piVar4 = *(int **)((int)param_1 + 4);
  }
  if (piVar4 == (int *)0x0) {
    return 0x80004002;
  }
  iVar1 = *piVar4;
  (**(code **)(iVar1 + 0xc))(piVar4,&local_8);
  if (*unaff_ESI != 0x14) {
    *unaff_retaddr = 0;
    unaff_retaddr[1] = 0;
    unaff_retaddr[2] = 0;
    unaff_retaddr[3] = 0;
    unaff_retaddr[4] = 0;
    (**(code **)(iVar1 + 8))(piVar4);
    return 0x80097009;
  }
  (**(code **)(iVar1 + 0x10))(piVar4,&stack0xfffffff4);
  bVar2 = 0;
  if (*(ushort *)(unaff_EBP + 4) != 0) {
    do {
      if (*(int *)(unaff_EDI + (uint)bVar2 * 0x28) != 0x28) {
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piStack_4 = 0;
          piStack_4 = piStack_4 + 1;
        }
        (**(code **)(iVar1 + 8))(piVar4);
        return 0x80097009;
      }
      bVar2 = bVar2 + 1;
    } while ((ushort)bVar2 < *(ushort *)(unaff_EBP + 4));
  }
  *local_8 = unaff_EBP;
  *piStack_4 = unaff_EDI;
  (**(code **)(iVar1 + 8))(piVar4);
  return 0;
}


