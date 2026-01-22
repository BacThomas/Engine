uniform float time;        // temps écoulé depuis le début de l'explosion
uniform vec2 center;       // position de l'explosion (0..1)
uniform sampler2D texture; // texture de base

void main()
{
    vec2 uv = gl_TexCoord[0].xy;
    
    // distance du pixel au centre de l'explosion
    float dist = distance(uv, center);

    // onde d'expansion
    float wave = smoothstep(time, time - 0.2, dist);

    // flash blanc
    float flash = 1.0 - smoothstep(0.0, 0.5, time);

    vec4 color = texture2D(texture, uv);

    // mélange couleur + flash
    color.rgb += flash * wave;

    gl_FragColor = color;
}
