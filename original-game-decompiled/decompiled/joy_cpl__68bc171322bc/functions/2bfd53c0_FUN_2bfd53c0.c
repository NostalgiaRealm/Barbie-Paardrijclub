
/* ==== FUN_2bfd53c0 @ 2bfd53c0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd53c0(wchar_t * param_1)
 * body: 2bfd53c0-2bfd54f5
 */

undefined4 FUN_2bfd53c0(wchar_t *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  
  if (DAT_2bfe62cc == 0x32) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar1 = 0x424;
  iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,param_1,puVar1,5);
  if (iVar2 == -0x7ff8fffe) {
    return 0;
  }
  if (iVar2 == -0x7ff8fefd) {
    return 0;
  }
  if ((puVar1[1] & 0x4000000) == 0) {
    uVar3 = (uint)DAT_2bfe62cc;
    if ((wchar_t *)(&DAT_2bfe61d8)[uVar3] == (wchar_t *)0x0) {
      pwVar4 = (wchar_t *)FUN_2bfdeb43(0x200);
      _wcscpy(pwVar4,param_1);
      (&DAT_2bfe61d8)[DAT_2bfe62cc] = pwVar4;
      DAT_2bfe62cc = DAT_2bfe62cc + 1;
    }
    else {
      DAT_2bfe62cc = DAT_2bfe62cc + 1;
      _wcscpy((wchar_t *)(&DAT_2bfe61d8)[uVar3],param_1);
    }
  }
  else {
    uVar3 = (uint)DAT_2bfe62d0;
    if ((wchar_t *)(&DAT_2bfe62a0)[uVar3] == (wchar_t *)0x0) {
      pwVar4 = (wchar_t *)FUN_2bfdeb43(0x200);
      _wcscpy(pwVar4,param_1);
      (&DAT_2bfe62a0)[DAT_2bfe62d0] = pwVar4;
      DAT_2bfe62d0 = DAT_2bfe62d0 + 1;
    }
    else {
      DAT_2bfe62d0 = DAT_2bfe62d0 + 1;
      _wcscpy((wchar_t *)(&DAT_2bfe62a0)[uVar3],param_1);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return 1;
}


