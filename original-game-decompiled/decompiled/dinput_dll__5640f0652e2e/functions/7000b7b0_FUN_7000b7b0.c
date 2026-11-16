
/* ==== FUN_7000b7b0 @ 7000b7b0 ==== 
 * signature: int __stdcall FUN_7000b7b0(int * param_1, HMODULE param_2, uint param_3, char * param_4)
 * body: 7000b7b0-7000b8b6
 */

int FUN_7000b7b0(int *param_1,HMODULE param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_22c;
  uint local_228;
  uint local_21c;
  
  iVar4 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar4) {
    iVar4 = FUN_700080d0(param_2,param_3);
    if (-1 < iVar4) {
      iVar4 = FUN_70008390(param_4,0x10);
      if (-1 < iVar4) {
        iVar5 = (int)param_1 - *(int *)(*param_1 + -4);
        FUN_70002050(*(int *)(iVar5 + 4));
        iVar4 = FUN_70004700(*(int *)(iVar5 + 4),param_4,&local_22c);
        if (-1 < iVar4) {
          iVar4 = FUN_7000a5d0(iVar5);
          if (-1 < iVar4) {
            uVar1 = *(undefined4 *)(param_4 + 4);
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 4;
            uVar2 = *(undefined4 *)param_4;
            uVar3 = *(undefined4 *)(param_4 + 8);
            *(undefined4 *)(iVar5 + 0x18) = local_22c;
            *(undefined4 *)(iVar5 + 0xb4) = uVar2;
            uVar2 = *(undefined4 *)(param_4 + 0xc);
            *(undefined4 *)(iVar5 + 0xb8) = uVar1;
            *(undefined4 *)(iVar5 + 0xbc) = uVar3;
            *(undefined4 *)(iVar5 + 0xc0) = uVar2;
            *(uint *)(iVar5 + 0x28) = local_21c & 0x70;
            *(uint *)(iVar5 + 0x14) = local_228;
            if ((local_228 & 0xff) - 1 < 4) {
              *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((local_228 & 0xff) * 4 + 0x7000a53c);
            }
            else {
              *(code **)(iVar5 + 0x10) = FUN_7000aef0;
            }
            iVar4 = 0;
          }
        }
        FUN_70002070(*(int *)(iVar5 + 4));
      }
    }
  }
  return iVar4;
}


