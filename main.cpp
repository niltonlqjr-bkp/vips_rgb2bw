#include <vips/vips8>

int main(int argc, char *argv[]){
    if (VIPS_INIT (argv[0])) 
    vips_error_exit (NULL);

    if (argc != 3)
    vips_error_exit ("usage: %s input-file output-file", argv[0]);


    auto in = vips::VImage::new_from_file (argv[1],
        vips::VImage::option ()->set ("access", VIPS_ACCESS_SEQUENTIAL)
    );
    
    auto aux = in.sRGB2scRGB();
    auto out = aux.scRGB2BW();

    out.write_to_file (argv[2]);

    vips_shutdown ();

    return 0;

}