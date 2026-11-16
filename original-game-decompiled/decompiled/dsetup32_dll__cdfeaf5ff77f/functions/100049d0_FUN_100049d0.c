
/* ==== FUN_100049d0 @ 100049d0 ==== 
 * signature: char * __cdecl FUN_100049d0(char * param_1, int param_2, FILE * param_3)
 * body: 100049d0-10004a40
 */

char * __cdecl FUN_100049d0(char *param_1,int param_2,FILE *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    return (char *)0x0;
  }
  __lock_file(param_3);
  pcVar3 = param_1;
  do {
    param_2 = param_2 + -1;
    if (param_2 == 0) break;
    iVar1 = param_3->_cnt + -1;
    param_3->_cnt = iVar1;
    if (iVar1 < 0) {
      uVar2 = __filbuf(param_3);
    }
    else {
      uVar2 = (uint)(byte)*param_3->_ptr;
      param_3->_ptr = param_3->_ptr + 1;
    }
    if (uVar2 == 0xffffffff) {
      if (pcVar3 == param_1) {
        param_1 = (char *)0x0;
        goto LAB_10004a29;
      }
      break;
    }
    *pcVar3 = (char)uVar2;
    pcVar3 = pcVar3 + 1;
  } while ((char)uVar2 != '\n');
  *pcVar3 = '\0';
LAB_10004a29:
  __unlock_file(param_3);
  return param_1;
}


