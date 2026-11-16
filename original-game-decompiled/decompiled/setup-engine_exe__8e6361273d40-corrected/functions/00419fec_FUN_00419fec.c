
/* ==== FUN_00419fec @ 00419fec ==== 
 * signature: undefined1 __register FUN_00419fec(char * param_1, char * param_2, int param_3)
 * body: 00419fec-0041a00c
 */

undefined1 FUN_00419fec(char *param_1,char *param_2,int param_3)

{
  if (-1 < param_3 + -1) {
    do {
      if (*param_1 != *param_2) {
        return 0;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 1;
}


