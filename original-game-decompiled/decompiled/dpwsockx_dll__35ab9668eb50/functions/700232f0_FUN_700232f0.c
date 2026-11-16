
/* ==== FUN_700232f0 @ 700232f0 ==== 
 * signature: undefined4 __stdcall FUN_700232f0(int param_1)
 * body: 700232f0-700233c6
 */

undefined4 FUN_700232f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  local_4 = 0xf4;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original four-push
                       GetSPData ABI, COM slot 0x30, two output pointers */
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    ((uchar *)*(int **)(param_1 + 0xc),&local_8,&local_4,1);
  if ((-1 < (int)uVar3) && (local_4 == 0xf4)) {
    piVar1 = (int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(local_8 + 0x40) == 6) {
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(*piVar1 + 8) = 0x400;
    }
    else {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x20;
      if ((*(uint *)(param_1 + 8) & 1) == 0) {
        *(undefined4 *)(*piVar1 + 0x20) = 0;
        *(uint *)(*piVar1 + 8) = (uint)DAT_70026228;
      }
      else {
        *(undefined4 *)(*piVar1 + 0x20) = 0x14;
        *(undefined4 *)(*piVar1 + 8) = 0xfffff;
        *(undefined4 *)(*piVar1 + 0x10) = *(undefined4 *)(local_8 + 0x38);
      }
    }
    *(undefined4 *)(*piVar1 + 0x18) = *(undefined4 *)(local_8 + 0x54);
    *(int *)(*piVar1 + 0x24) = *(int *)(*piVar1 + 0x18) * 10;
    return 0;
  }
  return 0x80004005;
}


