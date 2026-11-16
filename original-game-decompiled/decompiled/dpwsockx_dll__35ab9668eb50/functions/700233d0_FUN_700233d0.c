
/* ==== FUN_700233d0 @ 700233d0 ==== 
 * signature: uint __stdcall FUN_700233d0(int * param_1)
 * body: 700233d0-7002346e
 */

uint FUN_700233d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  uint local_4;
  
  local_8 = 0xf4;
  if (*param_1 != 0) {
    return 0;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original four-push
                       GetSPData ABI, COM slot 0x30, two output pointers */
  uVar2 = (**(code **)(*(int *)param_1[2] + 0x30))((uchar *)param_1[2],&local_4,&local_8,1);
  if ((-1 < (int)uVar2) && (local_8 == 0xf4)) {
    iVar1 = param_1[1];
    *(undefined4 *)(local_4 + 0x44) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(local_4 + 0x48) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(local_4 + 0x4c) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(local_4 + 0x50) = *(undefined4 *)(iVar1 + 0x10);
    uVar2 = FUN_70022010((LPVOID)param_1[2],local_4);
    return (-1 < (int)uVar2) - 1 & uVar2;
  }
  return 0x80004005;
}


