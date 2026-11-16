
/* ==== FUN_1028_0400 @ 1028:0400 ==== 
 * signature: undefined __cdecl16far FUN_1028_0400(void)
 * body: 1028:0400-1028:049c;1028:049e-1028:04cc;1028:04ce-1028:04d3
 */

int __cdecl16far FUN_1028_0400(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_4 = FUN_1028_00a8(param_1);
  local_12 = 0;
  local_e = 0;
  uVar4 = 0xf;
  local_6 = GETSTOCKOBJECT();
  local_c = 0;
  local_8 = 0;
  iVar2 = 0;
  if (*DAT_1060_08e0 != 0) {
    local_a = 0;
    iVar3 = 0;
    do {
      if (((*(int *)((int)DAT_1060_08e0 + iVar3 + 2) == 4) &&
          (iVar2 = *(int *)((int)DAT_1060_08e0 + iVar3), iVar2 != local_6)) &&
         (iVar1 = FUN_1028_00a8(iVar2,uVar4), iVar1 == local_4)) {
        local_10 = 0;
        GETOBJECT(0x1070,&local_10,unaff_SS,2);
        if (local_10 < 0x15) {
          local_c = local_c + 1;
          local_12 = iVar2;
        }
        else {
          local_a = local_a + 1;
          local_e = iVar2;
        }
      }
      iVar3 = iVar3 + 4;
      iVar2 = local_a;
    } while (*(int *)((int)DAT_1060_08e0 + iVar3) != 0);
  }
  if ((iVar2 != 1) && ((iVar2 != 2 || (local_c != 0)))) {
    if ((local_c == 1) && (iVar2 == 0)) {
      return local_12;
    }
    if ((local_c == 0) && (iVar2 == 0)) {
      iVar2 = GETSTOCKOBJECT(0x1070,0xf);
      return iVar2;
    }
    return 0;
  }
  return local_e;
}


