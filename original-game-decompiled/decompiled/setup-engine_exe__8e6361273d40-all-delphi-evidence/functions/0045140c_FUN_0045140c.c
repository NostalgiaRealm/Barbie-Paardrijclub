
/* ==== FUN_0045140c @ 0045140c ==== 
 * signature: undefined4 __register FUN_0045140c(int * param_1)
 * body: 0045140c-00451547
 */

undefined4 FUN_0045140c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  char *local_10;
  uint local_c;
  
  if ((param_1 == (int *)0x0) || (param_1[7] == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    if (*(int *)param_1[7] != 0xd) {
      *(undefined4 *)param_1[7] = 0xd;
      *(undefined4 *)(param_1[7] + 4) = 0;
    }
    local_14 = param_1[1];
    if (local_14 == 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      local_10 = (char *)*param_1;
      local_c = *(uint *)(param_1[7] + 4);
      while ((local_14 != 0 && (local_c < 4))) {
        if (*local_10 == (&DAT_0047b930)[local_c]) {
          local_c = local_c + 1;
        }
        else if (*local_10 == '\0') {
          local_c = 4 - local_c;
        }
        else {
          local_c = 0;
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + -1;
      }
      param_1[2] = (int)(local_10 + (param_1[2] - *param_1));
      *param_1 = (int)local_10;
      param_1[1] = local_14;
      *(uint *)(param_1[7] + 4) = local_c;
      if (local_c == 4) {
        iVar1 = param_1[2];
        iVar2 = param_1[5];
        FUN_00450ba4((int)param_1);
        param_1[2] = iVar1;
        param_1[5] = iVar2;
        *(undefined4 *)param_1[7] = 7;
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffffd;
      }
    }
  }
  return uVar3;
}


