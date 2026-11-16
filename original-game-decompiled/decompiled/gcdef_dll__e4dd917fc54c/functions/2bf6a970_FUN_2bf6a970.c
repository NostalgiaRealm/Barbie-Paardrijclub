
/* ==== FUN_2bf6a970 @ 2bf6a970 ==== 
 * signature: undefined4 __cdecl FUN_2bf6a970(FILE * param_1, int * param_2, uint param_3, uint param_4)
 * body: 2bf6a970-2bf6aa3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2bf6a970(FILE *param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_3 != 4) &&
     (((param_4 < 2 || (0x7fffffff < param_4)) || ((param_3 != 0 && (param_3 != 0x40)))))) {
    return 0xffffffff;
  }
  uVar2 = param_4 & 0xfffffffe;
  FID_conflict___lock_file(param_1);
  __flush(param_1);
  __freebuf(param_1);
  uVar1 = param_1->_flag & 0xffffc2f3;
  param_1->_flag = uVar1;
  if ((param_3 & 4) == 0) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)FUN_2bf68bd0(uVar2);
      if (param_2 == (int *)0x0) {
        uVar3 = 0xffffffff;
        _DAT_2bf7ae90 = _DAT_2bf7ae90 + 1;
        goto LAB_2bf6aa2c;
      }
      param_1->_flag = param_1->_flag | 0x408;
    }
    else {
      param_1->_flag = uVar1 | 0x500;
    }
  }
  else {
    param_2 = &param_1->_charbuf;
    uVar2 = 2;
    param_1->_flag = uVar1 | 4;
  }
  param_1->_bufsiz = uVar2;
  param_1->_base = (char *)param_2;
  param_1->_ptr = (char *)param_2;
  param_1->_cnt = 0;
LAB_2bf6aa2c:
  FID_conflict___lock_file(param_1);
  return uVar3;
}


