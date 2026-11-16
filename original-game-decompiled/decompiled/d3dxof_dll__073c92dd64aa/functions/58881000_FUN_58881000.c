
/* ==== FUN_58881000 @ 58881000 ==== 
 * signature: int * __cdecl FUN_58881000(int param_1, int param_2, ushort param_3, int param_4, int param_5)
 * body: 58881000-5888115c
 */

int * __cdecl FUN_58881000(int param_1,int param_2,ushort param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  LPSTR pCVar3;
  ushort uVar4;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if ((iVar1 == 0) && (iVar1 = FUN_588859f0(local_4 + 4,(uint)param_3 << 2), iVar1 == 0)) {
    uVar4 = 0;
    if (param_3 != 0) {
      do {
        iVar1 = (uint)uVar4 * 4;
        iVar2 = FUN_588859f0((int *)(local_4[4] + iVar1),0xc);
        if (iVar2 != 0) {
          return (int *)0x0;
        }
        *(undefined4 *)(*(int *)(local_4[4] + iVar1) + 4) =
             *(undefined4 *)(*(int *)(iVar1 + param_4) + 4);
        if ((LPCSTR)**(undefined4 **)(iVar1 + param_4) == (LPCSTR)0x0) {
          **(undefined4 **)(local_4[4] + iVar1) = 0;
        }
        else {
          pCVar3 = FUN_58885b50((LPCSTR)**(undefined4 **)(iVar1 + param_4));
          **(undefined4 **)(local_4[4] + iVar1) = pCVar3;
        }
        if (param_5 == 0) {
          *(undefined4 *)(*(int *)(local_4[4] + iVar1) + 8) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(local_4[4] + iVar1) + 8) = *(undefined4 *)(iVar1 + param_5);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
    }
    *local_4 = param_2;
    local_4[1] = param_1;
    *(ushort *)(local_4 + 2) = param_3;
    if (param_2 == 0) {
      *(undefined2 *)((int)local_4 + 10) = 0;
    }
    else {
      FUN_5888a1f0(param_2,(int *)((int)local_4 + 10));
    }
    local_4[3] = 0;
  }
  return local_4;
}


