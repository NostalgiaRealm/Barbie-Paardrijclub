
/* ==== __break @ beaf2fad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fad-beaf2fad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


